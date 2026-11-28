/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58
 * Callers:
 *     TxfSecureMetadata @ 0x1C001ED70 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00EE9B0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00EECBC (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00FCE80 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 728));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = (_DWORD *)GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  ++*SharedSecurityFromDescriptorUnsafe;
  if ( !SharedSecurityFromDescriptorUnsafe[3] )
  {
    SharedSecurityFromDescriptorUnsafe[3] = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 728LL));
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL)
                                                                           + 168LL)
                                                               + 96LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 728LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 728LL));
  return SharedSecurityFromDescriptorUnsafe;
}
