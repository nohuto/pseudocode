/*
 * XREFs of NtfsGetReferencedSharedSecurity @ 0x1C0040974
 * Callers:
 *     NtfsQuerySecurity @ 0x1C00B1BC4 (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsCanAdministerVolume @ 0x1C00FAA80 (NtfsCanAdministerVolume.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetReferencedSharedSecurity(__int64 a1)
{
  _DWORD *v2; // rbx

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 88) + 680LL));
  v2 = *(_DWORD **)(a1 + 192);
  ++*v2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 88) + 680LL));
  return v2;
}
