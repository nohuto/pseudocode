/*
 * XREFs of GetInternalJapaneseErasCount @ 0x1800866D8
 * Callers:
 *     BuildCalEraFromReg @ 0x1800C2094 (BuildCalEraFromReg.c)
 * Callees:
 *     GetCalendar @ 0x180031850 (GetCalendar.c)
 */

__int64 GetInternalJapaneseErasCount()
{
  __int64 Calendar; // rax

  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    return *(unsigned __int16 *)(qword_180232078 + 2LL * *(unsigned int *)(Calendar + 20));
  else
    return 0LL;
}
