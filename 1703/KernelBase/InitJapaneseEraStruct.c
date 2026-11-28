/*
 * XREFs of InitJapaneseEraStruct @ 0x1800BFB74
 * Callers:
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x180088CB8 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x1800B5E50 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800BF230 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800BFA0C (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  unsigned __int16 *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem((char *)v0);
    return 0LL;
  }
  return 1009LL;
}
