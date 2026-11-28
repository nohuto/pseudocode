/*
 * XREFs of GetInternalJapaneseErasCount @ 0x1800ACE40
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 * Callees:
 *     GetCalendar @ 0x18003E910 (GetCalendar.c)
 */

__int64 GetInternalJapaneseErasCount()
{
  __int64 Calendar; // rax

  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    return *(unsigned __int16 *)(qword_1801F1EB8 + 2LL * *(unsigned int *)(Calendar + 20));
  else
    return 0LL;
}
