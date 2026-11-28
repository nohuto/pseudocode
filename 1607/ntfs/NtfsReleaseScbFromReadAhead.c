/*
 * XREFs of NtfsReleaseScbFromReadAhead @ 0x1C0017A60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 */

void __fastcall NtfsReleaseScbFromReadAhead(__int64 a1)
{
  __int64 v2; // rcx

  if ( IoGetTopLevelIrp() == (PIRP)2 )
    IoSetTopLevelIrp(0LL);
  if ( *(_QWORD *)(a1 + 16) )
    NtfsReleasePagingResourcePriv(v2, a1);
}
