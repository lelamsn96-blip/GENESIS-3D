#include "GenesisGameMode.h"
#include "GenesisCharacter.h"

AGenesisGameMode::AGenesisGameMode()
{
    DefaultPawnClass = AGenesisCharacter::StaticClass();
}