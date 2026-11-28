/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 72) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v5);
  }
}
