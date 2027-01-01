#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GenesisCharacter.generated.h"

class UCameraComponent;

UCLASS()
class GENESIS_API AGenesisCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AGenesisCharacter();

protected:
    virtual void BeginPlay() override;
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);

public:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "GENESIS|Camera")
    TObjectPtr<UCameraComponent> FirstPersonCamera;
};