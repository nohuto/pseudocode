/*
 * XREFs of OpenJapaneseCalendarKey @ 0x180088D50
 * Callers:
 *     BuildCalEraFromReg @ 0x1800BF230 (BuildCalEraFromReg.c)
 * Callees:
 *     OpenRegKey @ 0x180076BA0 (OpenRegKey.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(HANDLE *a1)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = OpenRegKey(
         a1,
         (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
         (__int64)L"\\Nls\\Calendars\\Japanese",
         0x20019u,
         1);
  v2 = 6;
  if ( v1 >= 0 )
    return 0;
  return v2;
}
