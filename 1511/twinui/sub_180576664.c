/*
 * XREFs of sub_180576664 @ 0x180576664
 * Callers:
 *     sub_1804BEF2C @ 0x1804BEF2C (sub_1804BEF2C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 */

__int64 __fastcall sub_180576664(LPCWCH lpString2, _WORD *a2)
{
  int v2; // ebx
  wchar_t **v3; // rdi
  char v4; // si
  int v6; // ebp

  v2 = 0;
  v3 = off_1806D8770;
  v4 = 0;
  v6 = 0;
  do
  {
    if ( v4 || (unsigned __int64)v6 >= 5 )
      break;
    if ( CompareStringOrdinal((LPCWCH)v3[1], -1, lpString2, -1, 1) == 2 )
    {
      v2 = sub_18004C07C(a2, 255LL, (__int64)*v3);
      v4 = 1;
    }
    ++v6;
    v3 += 2;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 && !v4 )
    return (unsigned int)sub_18004C07C(a2, 255LL, (__int64)lpString2);
  return (unsigned int)v2;
}
