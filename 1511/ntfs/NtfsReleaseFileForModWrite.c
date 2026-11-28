/*
 * XREFs of NtfsReleaseFileForModWrite @ 0x1C0005C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 */

__int64 __fastcall NtfsReleaseFileForModWrite(__int64 a1)
{
  NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(a1 + 24));
  return 0LL;
}
