/*
 * XREFs of NtfsAddCachedRun @ 0x1C00A8E6C
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C00A85F4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A88F8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsAddCachedRunMult @ 0x1C00A8DF0 (NtfsAddCachedRunMult.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00D7EE0 (NtfsInsertCachedLcn.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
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
    v9 = *(_DWORD *)(a2 + 316);
    v10 = (unsigned int)-v9;
    v11 = v10 & (a3 + (unsigned int)(v9 - 1));
    v12 = v10 & (a4 + a3 - v11);
    if ( v11 > a3 + a4 || !v12 )
    {
      v18 = *(unsigned __int16 *)(a2 + 5012) + *(unsigned __int16 *)(a2 + 5016) - *(unsigned __int16 *)(a2 + 5014);
      v15 = v18 == 0;
      v16 = v18 < 0;
      return !v16 && !v15;
    }
    v13 = *(_QWORD *)(a2 + 288);
    if ( *(_QWORD *)(a2 + 5472) < v13 )
      v13 = *(_QWORD *)(a2 + 5472);
    if ( v11 < v13 )
    {
      if ( v12 + v11 > v13 )
        v12 = v10 & (v13 - v11);
      if ( v12 )
        NtfsInsertCachedLcn(a1, a2);
    }
LABEL_12:
    v14 = *(unsigned __int16 *)(a2 + 5012) + *(unsigned __int16 *)(a2 + 5016) - *(unsigned __int16 *)(a2 + 5014);
    v15 = v14 == 0;
    v16 = v14 < 0;
    return !v16 && !v15;
  }
  if ( a1 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 268059, 0, v19);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004171BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 268059LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268059LL);
  }
  return 0;
}
