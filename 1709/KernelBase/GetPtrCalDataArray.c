/*
 * XREFs of GetPtrCalDataArray @ 0x1800B8400
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180067910 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800B845C (GetPtrCalDataByEra.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     InitJapaneseEraStruct @ 0x1800C29D0 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // ebp

  v3 = a3;
  LastError = GetLastError();
  if ( a1 == 3 )
  {
    if ( !(unsigned int)InitJapaneseEraStruct() )
      return gpapsJapaneseEraItems;
    SetLastError_0(LastError);
  }
  return a2 + 2 * v3;
}
