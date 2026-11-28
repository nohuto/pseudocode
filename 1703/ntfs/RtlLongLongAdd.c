/*
 * XREFs of RtlLongLongAdd @ 0x1C00295A0
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     NtfsQueryFileRegions @ 0x1C015A280 (NtfsQueryFileRegions.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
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
