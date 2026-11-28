/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C00212E0
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00B1BC4 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C00FAA80 (NtfsCanAdministerVolume.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01B3660 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(__int64 a1, _DWORD **a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = (struct _FAST_MUTEX *)(a1 + 680);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 680));
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
