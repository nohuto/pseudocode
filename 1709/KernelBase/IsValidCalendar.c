/*
 * XREFs of IsValidCalendar @ 0x18006B6A4
 * Callers:
 *     EnumDateTime @ 0x18006B28C (EnumDateTime.c)
 *     GetDateFormatEx @ 0x18006ED00 (GetDateFormatEx.c)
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
