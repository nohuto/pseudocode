/*
 * XREFs of GetCalendar @ 0x18002FFA0
 * Callers:
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     EnumDateTime @ 0x180057F9C (EnumDateTime.c)
 *     Internal_EnumCalendarInfo @ 0x1800613D0 (Internal_EnumCalendarInfo.c)
 *     GetInternalJapaneseErasCount @ 0x180088D20 (GetInternalJapaneseErasCount.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  if ( !a2 || a2 > (unsigned __int16)word_18021A4DE || a2 > 0x18 || !qword_18021A508 )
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
  return qword_18021A508 + (unsigned __int16)(a2 - 1) * (unsigned __int16)word_18021A4E2;
}
