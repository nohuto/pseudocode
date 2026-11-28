/*
 * XREFs of sub_18004DDA8 @ 0x18004DDA8
 * Callers:
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_180360D30 @ 0x180360D30 (sub_180360D30.c)
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 * Callees:
 *     sub_18004DE08 @ 0x18004DE08 (sub_18004DE08.c)
 */

LPCWCH __fastcall sub_18004DDA8(LPCWCH lpString2)
{
  const WCHAR *v2; // rax
  __int64 v3; // rcx
  int cchCount2; // [rsp+40h] [rbp+8h] BYREF

  v2 = (const WCHAR *)sub_18004DE08(&cchCount2);
  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  if ( cchCount2 < (int)v3 )
    LODWORD(v3) = cchCount2;
  if ( CompareStringOrdinal(v2, cchCount2, lpString2, v3, 1) == 2 )
    lpString2 += cchCount2;
  return lpString2;
}
