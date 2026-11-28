/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44
 * Callers:
 *     TxfSecureMetadata @ 0x1C0022274 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00BDBB0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0020A64 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00BDEA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00BE164 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 672));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = (_DWORD *)GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  ++*SharedSecurityFromDescriptorUnsafe;
  if ( !SharedSecurityFromDescriptorUnsafe[3] )
  {
    SharedSecurityFromDescriptorUnsafe[3] = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL)
                                                                           + 168LL)
                                                               + 96LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
  return SharedSecurityFromDescriptorUnsafe;
}
