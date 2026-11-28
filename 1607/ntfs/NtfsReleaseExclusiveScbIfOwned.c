/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 72) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  }
}
