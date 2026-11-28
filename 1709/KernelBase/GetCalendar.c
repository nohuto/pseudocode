/*
 * XREFs of GetCalendar @ 0x180031850
 * Callers:
 *     GetCalendarInfoWorker @ 0x180030F30 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x180067910 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18006B28C (EnumDateTime.c)
 *     GetInternalJapaneseErasCount @ 0x1800866D8 (GetInternalJapaneseErasCount.c)
 *     SetCalendarInfoW @ 0x1800B9220 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18023371E || a2 > 0x18 || !qword_180233748 )
    return 0LL;
  v2 = a2;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v2 = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      v2 = *(_WORD *)(a1 + 76);
    }
  }
  return qword_180233748 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_180233722;
}
