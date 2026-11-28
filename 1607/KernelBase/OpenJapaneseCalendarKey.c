/*
 * XREFs of OpenJapaneseCalendarKey @ 0x1800ACF68
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 * Callees:
 *     OpenRegKey @ 0x1800740E0 (OpenRegKey.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(HANDLE *a1)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = OpenRegKey(
         a1,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
         (size_t *)L"\\Nls\\Calendars\\Japanese",
         0x20019u,
         1u);
  v2 = 6;
  if ( v1 >= 0 )
    return 0;
  return v2;
}
