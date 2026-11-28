/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478
 * Callers:
 *     TxfSecureMetadata @ 0x1C00231E4 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DB2E4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DB5D4 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00F7DAC (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  _DWORD *SharedSecurityFromDescriptorUnsafe; // rdi

  v8 = *(_QWORD *)(a1 + 64);
  if ( !*(_QWORD *)(v8 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 680));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = (_DWORD *)GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  ++*SharedSecurityFromDescriptorUnsafe;
  if ( !SharedSecurityFromDescriptorUnsafe[3] )
  {
    SharedSecurityFromDescriptorUnsafe[3] = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 680LL));
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL)
                                                                           + 168LL)
                                                               + 96LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 680LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 680LL));
  return SharedSecurityFromDescriptorUnsafe;
}
