/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C001373C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00B40F0 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     TxfAccessCheck @ 0x1C00F23D0 (TxfAccessCheck.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01D0F20 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(struct _FAST_MUTEX *a1, _DWORD **a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = a1 + 13;
  KeAcquireGuardedMutex(a1 + 13);
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
