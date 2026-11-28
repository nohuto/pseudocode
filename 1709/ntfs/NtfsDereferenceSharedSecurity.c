/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0026CCC
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00B84F0 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00C7D80 (TxfAccessCheck.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01E2D10 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(struct _FAST_MUTEX *a1, _DWORD **a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = a1 + 13;
  KeAcquireGuardedMutex(a1 + 13);
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
