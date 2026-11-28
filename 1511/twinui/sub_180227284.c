/*
 * XREFs of sub_180227284 @ 0x180227284
 * Callers:
 *     sub_180226924 @ 0x180226924 (sub_180226924.c)
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_1802291F8 @ 0x1802291F8 (sub_1802291F8.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 *     sub_180303DE8 @ 0x180303DE8 (sub_180303DE8.c)
 *     sub_180387034 @ 0x180387034 (sub_180387034.c)
 *     sub_180387578 @ 0x180387578 (sub_180387578.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180227284(const WCHAR **a1, const WCHAR **a2)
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
  return sub_180203DE4(a1, v4, (int)v2);
}
