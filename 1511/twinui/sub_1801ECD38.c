/*
 * XREFs of sub_1801ECD38 @ 0x1801ECD38
 * Callers:
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall sub_1801ECD38(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  __int64 v3; // rdi

  v2 = off_18075E238;
  v3 = 0LL;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == (wchar_t **)&unk_18075E258 )
      return (wchar_t **)v3;
  }
  return v2;
}
