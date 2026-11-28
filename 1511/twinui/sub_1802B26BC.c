/*
 * XREFs of sub_1802B26BC @ 0x1802B26BC
 * Callers:
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B26BC(LPCWCH lpString1, _DWORD *a2)
{
  int v2; // ebx
  LPCWCH *i; // rdi

  v2 = 0;
  *a2 = 0;
  for ( i = (LPCWCH *)&off_1806B3050; CompareStringOrdinal(lpString1, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned __int64)++v2 >= 9 )
      return 2147500037LL;
  }
  *a2 = *((_DWORD *)&off_1806B3050 + 4 * v2 + 2);
  return 0LL;
}
