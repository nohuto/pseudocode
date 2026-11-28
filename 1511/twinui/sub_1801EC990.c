/*
 * XREFs of sub_1801EC990 @ 0x1801EC990
 * Callers:
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_1801EC990(LPCWCH lpString2, _QWORD *a2)
{
  wchar_t **v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-28h]

  v2 = off_18075E238;
  *a2 = 0LL;
  v3 = -1LL;
  v6 = -2147023728;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == (wchar_t **)&unk_18075E258 )
      return v6;
  }
  v9 = (const WCHAR *)v2[1];
  do
    ++v3;
  while ( v9[v3] );
  return (unsigned int)sub_1800B2050(v8, v7, v9, v3, bIgnoreCase, a2);
}
