/*
 * XREFs of RtlLongLongAdd @ 0x1C0021624
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0051984 (EfspConstructNewPfileHeader.c)
 *     NtfsQueryFileRegions @ 0x1C0113B90 (NtfsQueryFileRegions.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     RedoPass @ 0x1C01B2C74 (RedoPass.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongAdd(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r10d
  __int64 v4; // r11

  v3 = 0;
  v4 = a1 + a2;
  if ( a1 < 0 == a2 < 0 && a1 < 0 != v4 < 0 )
  {
    *a3 = -1LL;
    return (unsigned int)-1073741675;
  }
  else
  {
    *a3 = v4;
  }
  return v3;
}
