/*
 * XREFs of sub_1805D4AD8 @ 0x1805D4AD8
 * Callers:
 *     sub_1805D4050 @ 0x1805D4050 (sub_1805D4050.c)
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

ULONG __fastcall sub_1805D4AD8(char a1)
{
  ULONG result; // eax

  result = qword_18075F640;
  if ( a1 )
  {
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      sub_1800E4BD8(RegHandle, &stru_180658D70, 0);
      result = qword_18075F640;
      if ( (qword_18075F640 & 0x8000) != 0 )
        return sub_1800E4BD8(RegHandle, &stru_180658F90, 0);
    }
  }
  else if ( (qword_18075F640 & 0x8000) != 0 )
  {
    sub_1800E4BD8(RegHandle, &stru_180659C70, 0);
    result = qword_18075F640;
    if ( (qword_18075F640 & 0x8000) != 0 )
      return sub_1800E4BC4(RegHandle, &stru_18065AA60);
  }
  return result;
}
