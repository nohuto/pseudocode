/*
 * XREFs of sub_18042450C @ 0x18042450C
 * Callers:
 *     sub_180423F70 @ 0x180423F70 (sub_180423F70.c)
 *     sub_180424E70 @ 0x180424E70 (sub_180424E70.c)
 *     sub_180424E80 @ 0x180424E80 (sub_180424E80.c)
 *     sub_180424E90 @ 0x180424E90 (sub_180424E90.c)
 *     sub_180424EA0 @ 0x180424EA0 (sub_180424EA0.c)
 *     sub_180424EC0 @ 0x180424EC0 (sub_180424EC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042450C(int a1, HSTRING *a2)
{
  __int128 *v2; // rax
  unsigned int v4; // r8d
  const WCHAR *v5; // rcx
  __int64 v6; // rdx

  v2 = (__int128 *)&unk_1806C9530;
  *a2 = 0LL;
  v4 = -2147024809;
  while ( *(_DWORD *)v2 != a1 )
  {
    if ( (__int64)++v2 >= (__int64)&xmmword_1806C9570 )
      return v4;
  }
  v5 = (const WCHAR *)*((_QWORD *)v2 + 1);
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  return (unsigned int)WindowsCreateString(v5, v6, a2);
}
