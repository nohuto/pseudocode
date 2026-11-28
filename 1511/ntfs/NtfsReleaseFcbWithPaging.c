/*
 * XREFs of NtfsReleaseFcbWithPaging @ 0x1C000C620
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsCheckForSection @ 0x1C0199DF0 (NtfsCheckForSection.c)
 *     NtfsWriteUsnReason @ 0x1C01AA9A4 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 */

void __fastcall NtfsReleaseFcbWithPaging(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD **v9; // rsi
  struct _ERESOURCE *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rbp
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rcx

  if ( !*(_DWORD *)(a1 + 20) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 40);
    while ( *v5 != a2 )
    {
      ++v4;
      ++v5;
      if ( v4 >= 2 )
        goto LABEL_5;
    }
    NtfsReleasePagingResourcePriv(a1, a2);
    if ( *(_QWORD *)(a1 + 40) == a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
  }
LABEL_5:
  v6 = a2 + 72;
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 20) )
        return;
      v7 = *(_QWORD *)v6;
      v8 = *(_QWORD **)(a2 + 80);
      if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v8 != v6 )
        __fastfail(3u);
      *v8 = v7;
      v9 = (_QWORD **)(a1 + 240);
      *(_QWORD *)(v7 + 8) = v8;
      *(_QWORD *)v6 = 0LL;
      if ( *v9 != v9 )
      {
        v11 = *v9;
        v12 = 0LL;
        while ( *((_WORD *)v11 - 4) != 1831 )
        {
          v11 = (_QWORD *)*v11;
          if ( v11 == v9 )
            goto LABEL_21;
        }
        v12 = v11 - 1;
LABEL_21:
        if ( v12 )
        {
          while ( 1 )
          {
            v13 = *v9;
            v14 = 0LL;
            if ( *v9 != v9 )
            {
              if ( v12 )
                v13 = (_QWORD *)v12[1];
              if ( v13 != v9 )
              {
                while ( *((_WORD *)v13 - 4) != 1831 )
                {
                  v13 = (_QWORD *)*v13;
                  if ( v13 == v9 )
                    goto LABEL_26;
                }
                v14 = v13 - 1;
              }
            }
LABEL_26:
            v15 = v12[10];
            if ( !v15 )
              goto LABEL_31;
            if ( *(_QWORD *)(v15 + 168) == a2 )
              break;
LABEL_35:
            v12 = v14;
            if ( !v14 )
              goto LABEL_11;
          }
          if ( (*(_DWORD *)(v15 + 184) & 0x2000) != 0 || (*(_DWORD *)(v15 + 496) & 0x4040) != 0 )
          {
            if ( *(_DWORD *)(v15 + 240) == 256 && (*(_DWORD *)(v15 + 496) & 0x40) != 0 )
              *(_DWORD *)(v15 + 240) = 0;
            v18 = v12[10];
            if ( (*(_DWORD *)(v18 + 184) & 0x2000) != 0 || (*(_DWORD *)(v18 + 496) & 0x4000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFDFFF);
              *(_DWORD *)(v12[10] + 496LL) &= ~0x4000u;
            }
          }
          FsRtlAcquireHeaderMutex(v12[10] + 104LL);
          _InterlockedIncrement((volatile signed __int32 *)(v12[10] + 144LL));
          *(_QWORD *)(v12[10] + 480LL) = 0LL;
          _InterlockedIncrement((volatile signed __int32 *)(v12[10] + 144LL));
          FsRtlReleaseHeaderMutex(v12[10] + 104LL);
LABEL_31:
          v16 = v12[1];
          v17 = (_QWORD *)v12[2];
          if ( *(_QWORD **)(v16 + 8) != v12 + 1 || (_QWORD *)*v17 != v12 + 1 )
            __fastfail(3u);
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
          if ( v12 != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v12);
          goto LABEL_35;
        }
      }
LABEL_11:
      if ( *(int *)(a2 + 160) < 0 )
        *(_DWORD *)(a1 + 396) &= ~0x8000u;
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
    v10 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v10 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v10);
}
