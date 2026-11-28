/*
 * XREFs of NtfsAcquireFcbWithPaging @ 0x1C000CF60
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsSetReparsePoint @ 0x1C01182F8 (NtfsSetReparsePoint.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0118FB8 (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsCheckForSection @ 0x1C01C5EFC (NtfsCheckForSection.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAcquireFcbWithPaging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r15d
  __int64 v7; // r12
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  char v11; // di
  unsigned __int8 v12; // bl
  BOOLEAN v14; // dl
  __int64 v15; // rcx
  __int64 v16; // rbx
  BOOLEAN v17; // di
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // [rsp+30h] [rbp-48h]
  _QWORD *v27; // [rsp+38h] [rbp-40h]
  BOOLEAN v28; // [rsp+80h] [rbp+8h]

  v4 = a4 & 2;
  v26 = v4;
  if ( (a4 & 2) != 0 )
    goto LABEL_2;
  if ( (a4 & 4) != 0 )
  {
    v28 = 1;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
LABEL_2:
    v28 = 0;
  else
    v28 = 1;
LABEL_3:
  v7 = *(_QWORD *)(a1 + 56);
  v27 = (_QWORD *)(a1 + 40);
  v8 = (__int64 *)(a1 + 40);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      v23 = *v8;
      if ( *(_WORD *)v10 != 1794 )
        v23 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v24 = (_QWORD *)(a1 + 40);
      v25 = 2LL;
      do
      {
        if ( *v24 == v10 )
          *v24 = 0LL;
        ++v24;
        --v25;
      }
      while ( v25 );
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
  while ( 2 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || !*(_QWORD *)(a2 + 104) )
      goto LABEL_10;
    v16 = 0LL;
    v17 = 0;
    if ( *(_WORD *)a2 == 1794 )
    {
      v16 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v16 = *(_QWORD *)(a2 + 168);
    }
    while ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
         && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
         && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
         && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 88) + 2232LL)) )
    {
      if ( v17 )
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
      if ( !v28 )
      {
LABEL_34:
        if ( !v4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902001LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902001LL);
        }
        return 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_33:
      v17 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 104), v28);
      if ( !v17 )
        goto LABEL_34;
    }
    if ( !v17 )
      goto LABEL_33;
    v4 = v26;
    v18 = (_QWORD *)(a1 + 40);
    v19 = 0LL;
    while ( *v18 && *v18 != a2 )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v18;
      if ( (unsigned int)v19 >= 2 )
        goto LABEL_42;
    }
    *(_QWORD *)(a1 + 8 * v19 + 40) = a2;
LABEL_42:
    v11 = 1;
LABEL_10:
    if ( (a4 & 0x10) == 0 )
    {
      v12 = NtfsAcquireExclusiveFcb(a1, a2, a3, a4 | 1u);
      if ( v12 )
        goto LABEL_12;
LABEL_46:
      if ( v11 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v20 = a2;
        else
          v20 = *(_QWORD *)(a2 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 104));
        v21 = v27;
        v22 = 2LL;
        do
        {
          if ( *v21 == a2 )
            *v21 = 0LL;
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      return v12;
    }
    if ( v4 )
    {
LABEL_16:
      v14 = 0;
    }
    else if ( (a4 & 4) != 0 )
    {
      v14 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
        goto LABEL_16;
      v14 = 1;
    }
    if ( *(_WORD *)a2 == 1794 )
      v15 = a2;
    else
      v15 = *(_QWORD *)(a2 + 168);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), v14) )
    {
      if ( !v4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902474LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1902476LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1902476LL);
      }
      v12 = 0;
      goto LABEL_46;
    }
    if ( *(_QWORD *)(a2 + 72) )
      ++*(_WORD *)(a2 + 32);
LABEL_12:
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 && !v11 && *(_QWORD *)(a2 + 104) )
    {
      NtfsReleaseFcb(a1, a2);
      continue;
    }
    return 1;
  }
}
