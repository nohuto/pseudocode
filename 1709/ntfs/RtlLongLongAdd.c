/*
 * XREFs of RtlLongLongAdd @ 0x1C00292D8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00557B8 (EfspConstructNewPfileHeader.c)
 *     NtfsQueryFileRegions @ 0x1C014D1E4 (NtfsQueryFileRegions.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongAdd(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx

  v3 = a1 + a2;
  v4 = a1 >> 63;
  if ( (_DWORD)v4 == a2 >> 63 && (_DWORD)v4 != v3 >> 63 )
  {
    *a3 = -1LL;
    return 3221225621LL;
  }
  else
  {
    *a3 = v3;
    return 0LL;
  }
}
