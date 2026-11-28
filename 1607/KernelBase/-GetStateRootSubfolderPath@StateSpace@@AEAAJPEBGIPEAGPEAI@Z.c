/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18001028C
 * Callers:
 *     GetAppDataFolder @ 0x180005D90 (GetAppDataFolder.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18000682C (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     GetSystemAppDataFolder @ 0x180007F70 (GetSystemAppDataFolder.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010170 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetHivePath @ 0x180070970 (GetHivePath.c)
 *     GetStateSettingsFolder @ 0x1800B5D70 (GetStateSettingsFolder.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FFD4 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800102EC (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 */

int __fastcall StateSpace::GetStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  int result; // eax
  StateSpace *v9; // rcx
  struct StateSpace::BucketRootPath *v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  result = StateSpace::GetStateRootPath(this, &v10);
  if ( !result )
    return StateSpace::GetSubfolderPath(v9, v10, a2, a3, a4, a5);
  return result;
}
