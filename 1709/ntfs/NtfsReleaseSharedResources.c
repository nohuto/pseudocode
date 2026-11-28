/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00D1E40
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DFC1C (NtfsReleaseQuotaControl.c)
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
      v7 = *(_QWORD *)(a1 + 32);
      if ( *(_WORD *)v7 == 1794 )
        v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
      else
        v8 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v8);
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
          v9 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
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
