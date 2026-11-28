/*
 * XREFs of sub_18054F610 @ 0x18054F610
 * Callers:
 *     sub_1800D0ADC @ 0x1800D0ADC (sub_1800D0ADC.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

__int64 sub_18054F610()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)sub_18005E6E0() )
  {
    SysColor = GetSysColor(5);
    return BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
  }
  return v0;
}
