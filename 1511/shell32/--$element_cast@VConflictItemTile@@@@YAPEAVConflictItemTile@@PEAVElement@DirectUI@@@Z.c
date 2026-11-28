/*
 * XREFs of ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18035A63C
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x18035DF40 (-LaunchConflictDialog@COperationStatusTile@@UEAAJXZ.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180366CC8 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x18036F0B0 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 * Callees:
 *     ??$IsSubclassOf@VConflictItemTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18035A058 (--$IsSubclassOf@VConflictItemTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<ConflictItemTile>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ConflictItemTile>(a1) )
    return a1;
  return v1;
}
