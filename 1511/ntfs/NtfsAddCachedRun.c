/*
 * XREFs of NtfsAddCachedRun @ 0x1C00B10C0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0101728 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C01019A8 (NtfsAddCachedRunMult.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0104F20 (NtfsIsNoSpaceForReserve.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B0E90 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00B118C (NtfsInsertCachedLcn.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 */

bool __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // ecx
  bool v15; // zf
  bool v16; // sf
  int v18; // edx
  int v19; // [rsp+28h] [rbp-20h]

  if ( a5 != 2 )
  {
    NtfsRemoveCachedLcn(a1, a2, a3, a4);
    goto LABEL_12;
  }
  if ( a3 )
  {
    v9 = *(_DWORD *)(a2 + 308);
    v10 = (unsigned int)-v9;
    v11 = v10 & (a3 + (unsigned int)(v9 - 1));
    v12 = v10 & (a4 + a3 - v11);
    if ( v11 > a3 + a4 || !v12 )
    {
      v18 = *(unsigned __int16 *)(a2 + 4956) + *(unsigned __int16 *)(a2 + 4960) - *(unsigned __int16 *)(a2 + 4958);
      v15 = v18 == 0;
      v16 = v18 < 0;
      return !v16 && !v15;
    }
    v13 = *(_QWORD *)(a2 + 280);
    if ( *(_QWORD *)(a2 + 5416) < v13 )
      v13 = *(_QWORD *)(a2 + 5416);
    if ( v11 < v13 )
    {
      if ( v12 + v11 > v13 )
        v12 = v10 & (v13 - v11);
      if ( v12 )
        NtfsInsertCachedLcn(a1, a2);
    }
LABEL_12:
    v14 = *(unsigned __int16 *)(a2 + 4956) + *(unsigned __int16 *)(a2 + 4960) - *(unsigned __int16 *)(a2 + 4958);
    v15 = v14 == 0;
    v16 = v14 < 0;
    return !v16 && !v15;
  }
  if ( a1 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 268031, 0, v19);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE000416FFLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 268031);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268031LL);
  }
  return 0;
}
