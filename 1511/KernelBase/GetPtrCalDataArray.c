/*
 * XREFs of GetPtrCalDataArray @ 0x1800A4EC0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800A4F44 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800ADE0C (FreeCalendarEraMem.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // ebp
  void *v8; // rax

  v3 = a3;
  LastError = GetLastError();
  if ( a1 != 3 )
    return a2 + 2 * v3;
  if ( !gpapsJapaneseEraItems )
  {
    v8 = (void *)BuildCalEraFromReg();
    if ( !v8 )
    {
      SetLastError_0(LastError);
      return a2 + 2 * v3;
    }
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v8, 0LL) )
      FreeCalendarEraMem(v8);
  }
  return gpapsJapaneseEraItems;
}
