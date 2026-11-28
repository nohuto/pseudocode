/*
 * XREFs of IsValidCalendar @ 0x180041DB0
 * Callers:
 *     GetDateFormatEx @ 0x180041320 (GetDateFormatEx.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidCalendar(int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( (unsigned int)(a1 - 1) > 0xB )
    return (unsigned int)(a1 - 22) <= 1;
  return v1;
}
