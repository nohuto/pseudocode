/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800165B8
 * Callers:
 *     GetAppDataFolder @ 0x180005570 (GetAppDataFolder.c)
 *     GetHivePath @ 0x180014160 (GetHivePath.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800164A0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800722F0 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     GetSystemAppDataFolder @ 0x1800766E0 (GetSystemAppDataFolder.c)
 *     GetStateSettingsFolder @ 0x1800C7B40 (GetStateSettingsFolder.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180016320 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180016614 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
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
