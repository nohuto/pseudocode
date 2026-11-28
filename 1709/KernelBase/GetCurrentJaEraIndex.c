/*
 * XREFs of GetCurrentJaEraIndex @ 0x180086670
 * Callers:
 *     GetCalendarInfoWorker @ 0x180030F30 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetLocalTime @ 0x180024120 (GetLocalTime.c)
 *     InitJapaneseEraStruct @ 0x1800C29D0 (InitJapaneseEraStruct.c)
 */

__int64 GetCurrentJaEraIndex()
{
  unsigned __int16 v0; // bx
  _WORD *v1; // rcx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  InitJapaneseEraStruct();
  if ( gpapsJapaneseEraItems )
  {
    if ( *(_WORD *)gpapsJapaneseEraItems > 4u )
    {
      GetLocalTime(&SystemTime);
      v1 = *(_WORD **)(gpapsJapaneseEraItems + 8);
      if ( SystemTime.wYear < v1[2]
        || SystemTime.wYear == v1[2]
        && (SystemTime.wMonth < v1[3] || SystemTime.wMonth == v1[3] && SystemTime.wDay < v1[4]) )
      {
        return 1;
      }
    }
  }
  return v0;
}
