/*
 * XREFs of sub_180588AC8 @ 0x180588AC8
 * Callers:
 *     sub_180589824 @ 0x180589824 (sub_180589824.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180588AC8(__int64 a1, int a2, char a3)
{
  char v3; // cl

  v3 = 0;
  if ( !HIBYTE(a2) )
    return 1;
  if ( !a3 )
    return (a2 | 0xFF000000) == -1;
  if ( (unsigned __int8)a2 <= 0x2Au && BYTE1(a2) <= 0x2Au && BYTE2(a2) <= 0x2Au )
    return 1;
  return v3;
}
