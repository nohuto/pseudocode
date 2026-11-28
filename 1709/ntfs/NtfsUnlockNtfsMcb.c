/*
 * XREFs of NtfsUnlockNtfsMcb @ 0x1C0045668
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C0044CD0 (NtfsMcbCleanupLruQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUnlockNtfsMcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  struct _ERESOURCE *v5; // rcx

  v2 = *a2;
  if ( *(_QWORD *)(*a2 + 16) )
  {
    if ( *(_WORD *)v2 != 1794 )
      v2 = *(_QWORD *)(v2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 104));
  }
  v4 = *a2;
  if ( *(_WORD *)*a2 == 1794 )
    v5 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
  else
    v5 = *(struct _ERESOURCE **)(v4 + 8);
  ExReleaseResourceLite(v5);
}
