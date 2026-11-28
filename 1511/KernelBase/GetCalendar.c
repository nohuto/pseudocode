/*
 * XREFs of GetCalendar @ 0x180017E50
 * Callers:
 *     EnumDateTime @ 0x18000EE7C (EnumDateTime.c)
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 *     SetCalendarInfoW @ 0x1800A5C70 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  if ( !a2 || a2 > (unsigned __int16)word_1801C231E || a2 > 0x17 || !qword_1801C2348 )
    return 0LL;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      LOWORD(a2) = *(_WORD *)(a1 + 76);
    }
  }
  return qword_1801C2348 + (unsigned __int16)(a2 - 1) * (unsigned __int16)word_1801C2322;
}
