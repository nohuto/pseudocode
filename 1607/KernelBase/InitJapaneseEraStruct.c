/*
 * XREFs of InitJapaneseEraStruct @ 0x1800ACEC8
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x1800A3BA8 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x1800A3DE0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800ACD68 (FreeCalendarEraMem.c)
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
