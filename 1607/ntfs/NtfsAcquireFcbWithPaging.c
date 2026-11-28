/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C000E520
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsCheckForSection @ 0x1C0193F38 (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01B0C58 (NtfsSetReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // r14
  __int64 v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int8 v10; // bp
  char v11; // r12
  __int64 v12; // rcx
  BOOLEAN v14; // dl
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  int v21; // [rsp+30h] [rbp-48h]
  _QWORD *v22; // [rsp+38h] [rbp-40h]
  bool v23; // [rsp+80h] [rbp+8h]

  v21 = a4 & 2;
  v5 = a1;
  v23 = (a4 & 2) == 0 && ((a4 & 4) != 0 || (*(_DWORD *)(a1 + 8) & 1) != 0);
  v6 = *(_QWORD *)(a1 + 56);
  v22 = (_QWORD *)(a1 + 40);
  v7 = (_QWORD *)(a1 + 40);
  v8 = 2LL;
  do
  {
    v9 = *v7;
    if ( *v7 )
    {
      NtfsReleasePagingResourcePriv(a1, *v7);
      v20 = (_QWORD *)(v5 + 40);
      a1 = 2LL;
      do
      {
        if ( *v20 == v9 )
          *v20 = 0LL;
        ++v20;
        --a1;
      }
      while ( a1 );
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  v10 = 0;
  if ( v6 )
  {
    NtfsUnlockFsRtlHeader(v5, v6);
    *(_QWORD *)(v5 + 56) = 0LL;
  }
  v11 = 0;
  while ( (*(_DWORD *)(v5 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 104) )
  {
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v10 = NtfsAcquireExclusiveFcb(v5, a2, a3, a4 | 1u);
      if ( !v10 )
        goto LABEL_38;
      goto LABEL_12;
    }
    if ( (a4 & 2) != 0 )
      goto LABEL_16;
    if ( (a4 & 4) != 0 )
    {
      v14 = 1;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
LABEL_16:
      v14 = 0;
    else
      v14 = 1;
LABEL_17:
    if ( *(_WORD *)a2 == 1794 )
      v15 = a2;
    else
      v15 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), v14) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902386LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225688LL, 1902388LL);
        NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 1902388LL);
      }
      v10 = 0;
LABEL_38:
      if ( v11 )
      {
        NtfsReleasePagingResourcePriv(v12, a2);
        v18 = v22;
        v19 = 2LL;
        do
        {
          if ( *v18 == a2 )
            *v18 = 0LL;
          ++v18;
          --v19;
        }
        while ( v19 );
      }
      return v10;
    }
    if ( *(_QWORD *)(a2 + 72) )
      ++*(_WORD *)(a2 + 32);
LABEL_12:
    if ( (*(_DWORD *)(v5 + 4) & 0x10000) == 0 || v11 || !*(_QWORD *)(a2 + 104) )
      return 1;
    v10 = 0;
    NtfsReleaseFcb(v5, a2);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(1794LL, a2, v23) )
  {
    v16 = 0LL;
    v17 = (_QWORD *)(v5 + 40);
    while ( *v17 && *v17 != a2 )
    {
      v16 = (unsigned int)(v16 + 1);
      ++v17;
      if ( (unsigned int)v16 >= 2 )
        goto LABEL_32;
    }
    *(_QWORD *)(v5 + 8 * v16 + 40) = a2;
LABEL_32:
    v11 = 1;
    goto LABEL_10;
  }
  if ( !v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225688LL, 1901913LL);
    NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 1901913LL);
  }
  return v10;
}
