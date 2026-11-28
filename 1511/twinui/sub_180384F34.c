/*
 * XREFs of sub_180384F34 @ 0x180384F34
 * Callers:
 *     sub_180387034 @ 0x180387034 (sub_180387034.c)
 *     sub_18038AF0C @ 0x18038AF0C (sub_18038AF0C.c)
 *     sub_1804C9C9C @ 0x1804C9C9C (sub_1804C9C9C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180384F34(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v4; // rdx

  v2 = a2[1];
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( *a2 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( (*a2)[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &pszDefault;
  if ( *a2 )
    v4 = *a2;
  return sub_18004C4A8(a1, v4, (int)v2);
}
