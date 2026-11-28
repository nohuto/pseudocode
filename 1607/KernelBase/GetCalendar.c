/*
 * XREFs of GetCalendar @ 0x18003E910
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x1800A4B70 (SetCalendarInfoW.c)
 *     GetInternalJapaneseErasCount @ 0x1800ACE40 (GetInternalJapaneseErasCount.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  if ( !a2 || a2 > (unsigned __int16)word_1801F333E || a2 > 0x18 || !qword_1801F3368 )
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
  return qword_1801F3368 + (unsigned __int16)(a2 - 1) * (unsigned __int16)word_1801F3342;
}
