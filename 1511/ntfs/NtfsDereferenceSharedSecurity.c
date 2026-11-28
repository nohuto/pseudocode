/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C001FAF8
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00D78B4 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00DE330 (TxfAccessCheck.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01B56B0 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01B5BD0 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(struct _FAST_MUTEX *a1, _DWORD **a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = a1 + 12;
  KeAcquireGuardedMutex(a1 + 12);
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
