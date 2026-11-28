/*
 * XREFs of sub_180139EE4 @ 0x180139EE4
 * Callers:
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 *     pfnWinEventProc @ 0x180139EA0 (pfnWinEventProc.c)
 *     sub_180148570 @ 0x180148570 (sub_180148570.c)
 * Callees:
 *     sub_180139F24 @ 0x180139F24 (sub_180139F24.c)
 *     sub_180139FBC @ 0x180139FBC (sub_180139FBC.c)
 */

char sub_180139EE4()
{
  char result; // al

  result = byte_180760731;
  if ( !byte_180760731 )
  {
    result = (unsigned __int8)sub_180139F24() && !(unsigned __int8)sub_180139FBC(L"FSIAInProgress");
    byte_180760731 = result;
  }
  return result;
}
