/*
 * XREFs of GetInternalJapaneseErasCount @ 0x180088D20
 * Callers:
 *     BuildCalEraFromReg @ 0x1800BF230 (BuildCalEraFromReg.c)
 * Callees:
 *     GetCalendar @ 0x18002FFA0 (GetCalendar.c)
 */

__int64 GetInternalJapaneseErasCount()
{
  __int64 Calendar; // rax

  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    return *(unsigned __int16 *)(qword_180218EF8 + 2LL * *(unsigned int *)(Calendar + 20));
  else
    return 0LL;
}
