/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00CD6C0
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C01CC15C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // ax
  __int64 *v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8

  v3 = *(_WORD *)(a1 + 26);
  v5 = *(__int64 **)(a1 + 32);
  if ( v3 == 1 )
  {
    if ( *(_WORD *)v5 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32), a3);
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v5[12] + 64))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v5[12] + 64)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)v5, v13);
      }
      v11 = *(_QWORD *)(a1 + 32);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 26) = 0;
  }
  else
  {
    v6 = v3;
    do
    {
      v7 = *v5;
      if ( *v5 )
      {
        if ( *(_WORD *)v7 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v5, a3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v5 + 96) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v5, v14);
          }
          v9 = *v5;
          if ( *(_WORD *)*v5 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
        }
        *v5 = 0LL;
      }
      ++v5;
      --v6;
    }
    while ( v6 );
    v8 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 24) == 18 )
    {
      memset(v8, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
    }
    else
    {
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 26) = 0;
    }
  }
}
