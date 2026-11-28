/*
 * XREFs of NtfsUnlockNtfsMcb @ 0x1C003E01C
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C003D6B0 (NtfsMcbCleanupLruQueue.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 */

void __fastcall NtfsUnlockNtfsMcb(__int64 a1, _WORD **a2)
{
  _WORD *v3; // rdx
  _WORD *v4; // rcx

  v3 = *a2;
  if ( *((_QWORD *)v3 + 2) )
    NtfsReleasePagingResourcePriv(a1, (__int64)v3);
  v4 = *a2;
  if ( **a2 == 1794 )
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 12) + 64LL));
  else
    ExReleaseResourceLite(*((PERESOURCE *)v4 + 1));
}
