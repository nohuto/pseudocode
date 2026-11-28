/*
 * XREFs of NtfsAddCachedRun @ 0x1C00E6780
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C00E4E14 (NtfsAddCachedRunMult.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0101F30 (NtfsIsNoSpaceForReserve.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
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
      v18 = *(unsigned __int16 *)(a2 + 4964) + *(unsigned __int16 *)(a2 + 4968) - *(unsigned __int16 *)(a2 + 4966);
      v15 = v18 == 0;
      v16 = v18 < 0;
      return !v16 && !v15;
    }
    v13 = *(_QWORD *)(a2 + 288);
    if ( *(_QWORD *)(a2 + 5424) < v13 )
      v13 = *(_QWORD *)(a2 + 5424);
    if ( v11 < v13 )
    {
      if ( v12 + v11 > v13 )
        v12 = v10 & (v13 - v11);
      if ( v12 )
        NtfsInsertCachedLcn(a1, a2);
    }
LABEL_12:
    v14 = *(unsigned __int16 *)(a2 + 4964) + *(unsigned __int16 *)(a2 + 4968) - *(unsigned __int16 *)(a2 + 4966);
    v15 = v14 == 0;
    v16 = v14 < 0;
    return !v16 && !v15;
  }
  if ( a1 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 268043, 0, v19);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004170BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 268043LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268043LL);
  }
  return 0;
}
