/*
 * XREFs of QsortStringcompareFunc @ 0x1800A69C0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 */

int __fastcall QsortStringcompareFunc(const WCHAR *a1, const WCHAR *lpString2)
{
  __int64 v2; // r9
  __int64 cchCount2; // rax

  v2 = -1LL;
  cchCount2 = -1LL;
  do
    ++cchCount2;
  while ( lpString2[cchCount2] );
  do
    ++v2;
  while ( a1[v2] );
  return CompareStringW(0x7Fu, 0, a1, v2, lpString2, cchCount2);
}
