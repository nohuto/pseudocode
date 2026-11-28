/*
 * XREFs of sub_18004C4A8 @ 0x18004C4A8
 * Callers:
 *     sub_18004C350 @ 0x18004C350 (sub_18004C350.c)
 *     sub_1800B7BF4 @ 0x1800B7BF4 (sub_1800B7BF4.c)
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 *     sub_1800B7D80 @ 0x1800B7D80 (sub_1800B7D80.c)
 *     sub_180204A94 @ 0x180204A94 (sub_180204A94.c)
 *     sub_18023EA20 @ 0x18023EA20 (sub_18023EA20.c)
 *     sub_180241C40 @ 0x180241C40 (sub_180241C40.c)
 *     sub_180242170 @ 0x180242170 (sub_180242170.c)
 *     sub_1802424C0 @ 0x1802424C0 (sub_1802424C0.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_18024620C @ 0x18024620C (sub_18024620C.c)
 *     sub_180250B50 @ 0x180250B50 (sub_180250B50.c)
 *     sub_180384F34 @ 0x180384F34 (sub_180384F34.c)
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1805171C0 @ 0x1805171C0 (sub_1805171C0.c)
 *     sub_180538B50 @ 0x180538B50 (sub_180538B50.c)
 *     sub_18053F998 @ 0x18053F998 (sub_18053F998.c)
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18004C4A8(const WCHAR **a1, const WCHAR *a2, int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v5; // rax
  int v6; // r11d
  const WCHAR *v7; // r8
  const WCHAR *v8; // rcx

  v3 = &pszDefault;
  v5 = a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  v7 = &pszDefault;
  if ( a2 )
    v7 = a2;
  if ( v5 == (const WCHAR *)-1LL )
  {
    v8 = *a1;
    if ( v8 )
    {
      do
        v5 = (const WCHAR *)((char *)v5 + 1);
      while ( v8[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, (int)v5, v7, v6, 0);
}
