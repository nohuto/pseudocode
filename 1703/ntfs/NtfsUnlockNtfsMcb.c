/*
 * XREFs of NtfsUnlockNtfsMcb @ 0x1C00410F4
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C0040760 (NtfsMcbCleanupLruQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUnlockNtfsMcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rcx

  v2 = *a2;
  if ( *(_QWORD *)(*a2 + 16) )
  {
    if ( *(_WORD *)v2 != 1794 )
      v2 = *(_QWORD *)(v2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 104));
  }
  v4 = *a2;
  if ( *(_WORD *)*a2 == 1794 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 64LL));
  else
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 8));
}
