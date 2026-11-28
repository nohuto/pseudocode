/*
 * XREFs of sub_18037880C @ 0x18037880C
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_1804B65CC @ 0x1804B65CC (sub_1804B65CC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18037880C(LPCWCH lpString2)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( lpString2[v1] );
  if ( (int)v1 > 12 )
    LODWORD(v1) = 12;
  return CompareStringOrdinal(L"ms-resource:", 12, lpString2, v1, 1) == 2;
}
