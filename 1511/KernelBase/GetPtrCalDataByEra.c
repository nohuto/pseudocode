/*
 * XREFs of GetPtrCalDataByEra @ 0x1800A4F44
 * Callers:
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetPtrCalDataArray @ 0x1800A4EC0 (GetPtrCalDataArray.c)
 */

__int64 __fastcall GetPtrCalDataByEra(int a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r8

  if ( a1 == 3 && gpapsJapaneseEraItems )
    v5 = gpapsJapaneseEraItems + 8;
  else
    v5 = GetPtrCalDataArray(a1, a2, a3) + 2;
  return GetPtrCalData(a1, a2, v5, 1u);
}
