/*
 * XREFs of sub_18032D254 @ 0x18032D254
 * Callers:
 *     sub_18032A488 @ 0x18032A488 (sub_18032A488.c)
 *     sub_18032AC74 @ 0x18032AC74 (sub_18032AC74.c)
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18032D254(LPCWCH lpString1, LPCWCH a2, char a3)
{
  bool result; // al
  unsigned int v7; // ebx

  result = CompareStringOrdinal(lpString1, -1, a2, -1, 0) == 2;
  if ( a3 && !result )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 4 )
        break;
      result = CompareStringOrdinal(lpString1, -1, (LPCWCH)off_1806B8600[2 * v7], -1, 0) == 2
            && CompareStringOrdinal(a2, -1, (LPCWCH)off_1806B8600[2 * v7 + 1], -1, 0) == 2
            || CompareStringOrdinal(a2, -1, (LPCWCH)off_1806B8600[2 * v7], -1, 0) == 2
            && CompareStringOrdinal(lpString1, -1, (LPCWCH)off_1806B8600[2 * v7 + 1], -1, 0) == 2;
      ++v7;
    }
    while ( !result );
  }
  return result;
}
