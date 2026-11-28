/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00CC170
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C013B424 (TxfAddTxfFileIdInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C01B1664 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  unsigned __int16 v1; // ax
  __int64 *v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx

  v1 = *(_WORD *)(a1 + 26);
  v3 = *(__int64 **)(a1 + 32);
  if ( v1 == 1 )
  {
    if ( *(_WORD *)v3 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[12] + 64))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[12] + 64)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)v3);
      }
      v9 = *(_QWORD *)(a1 + 32);
      if ( *(_WORD *)v9 == 1794 )
        v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
      else
        v10 = *(struct _ERESOURCE **)(v9 + 8);
      ExReleaseResourceLite(v10);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 26) = 0;
  }
  else
  {
    v4 = v1;
    do
    {
      v5 = *v3;
      if ( *v3 )
      {
        if ( *(_WORD *)v5 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 96) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v3);
          }
          v7 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
          else
            v8 = *(struct _ERESOURCE **)(v7 + 8);
          ExReleaseResourceLite(v8);
        }
        *v3 = 0LL;
      }
      ++v3;
      --v4;
    }
    while ( v4 );
    v6 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      memset(v6, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
    }
    else
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 26) = 0;
    }
  }
}
