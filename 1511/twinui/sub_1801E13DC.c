/*
 * XREFs of sub_1801E13DC @ 0x1801E13DC
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_18051B2A0 @ 0x18051B2A0 (sub_18051B2A0.c)
 * Callees:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18053BBA4 @ 0x18053BBA4 (sub_18053BBA4.c)
 */

__int64 __fastcall sub_1801E13DC(LONG_PTR dwNewLong, __int64 a2)
{
  LONG_PTR v2; // rbx
  __int64 result; // rax

  v2 = dwNewLong;
  result = 2147942487LL;
  if ( a2 != 12 && a2 != 50 )
  {
    if ( a2 != 55 )
      return result;
    sub_18053BBA4();
    dwNewLong = v2;
  }
  return sub_1801E1438(dwNewLong);
}
