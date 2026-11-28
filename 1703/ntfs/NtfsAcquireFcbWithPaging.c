/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C0009530
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsCheckForSection @ 0x1C01B2B7C (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C01C4F94 (NtfsWriteUsnReason.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01CEDE8 (NtfsSetReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // r13d
  __int64 v7; // r12
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  char v11; // r12
  BOOLEAN v12; // dl
  __int64 v13; // rcx
  unsigned __int8 v14; // bl
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // [rsp+38h] [rbp-40h]
  BOOLEAN v25; // [rsp+80h] [rbp+8h]

  v6 = a4 & 2;
  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v25 = 1;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
LABEL_2:
      v25 = 0;
      goto LABEL_3;
    }
    v25 = 1;
  }
LABEL_3:
  v7 = *(_QWORD *)(a1 + 56);
  v24 = (_QWORD *)(a1 + 40);
  v8 = (__int64 *)(a1 + 40);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      v21 = *v8;
      if ( *(_WORD *)v10 != 1794 )
        v21 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 104));
      v22 = (_QWORD *)(a1 + 40);
      v23 = 2LL;
      do
      {
        if ( *v22 == v10 )
          *v22 = 0LL;
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    NtfsUnlockFsRtlHeader(a1, v7);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v11 = 0;
  while ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 104) )
  {
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v14 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( !v14 )
        goto LABEL_41;
      goto LABEL_18;
    }
    if ( (a4 & 2) != 0 )
      goto LABEL_12;
    if ( (a4 & 4) != 0 )
    {
      v12 = 1;
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
LABEL_12:
      v12 = 0;
    else
      v12 = 1;
LABEL_13:
    if ( *(_WORD *)a2 == 1794 )
      v13 = a2;
    else
      v13 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), v12) )
    {
      if ( (a4 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902459LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902461LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902461LL);
        JUMPOUT(0x1C002EC0ALL);
      }
      v14 = 0;
LABEL_41:
      if ( v11 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v18 = a2;
        else
          v18 = *(_QWORD *)(a2 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
        v19 = v24;
        v20 = 2LL;
        do
        {
          if ( *v19 == a2 )
            *v19 = 0LL;
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      return v14;
    }
    if ( *(_QWORD *)(a2 + 72) )
      ++*(_WORD *)(a2 + 32);
LABEL_18:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || v11 || !*(_QWORD *)(a2 + 104) )
      return 1;
    NtfsReleaseFcb(a1, a2);
  }
  if ( NtfsAcquirePagingResourceExclusive(1794LL, a2, v25) )
  {
    v16 = 0LL;
    v17 = (_QWORD *)(a1 + 40);
    while ( *v17 && *v17 != a2 )
    {
      v16 = (unsigned int)(v16 + 1);
      ++v17;
      if ( (unsigned int)v16 >= 2 )
        goto LABEL_34;
    }
    *(_QWORD *)(a1 + 8 * v16 + 40) = a2;
LABEL_34:
    v11 = 1;
    goto LABEL_10;
  }
  if ( !v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901986LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901986LL);
    __debugbreak();
  }
  return 0;
}
