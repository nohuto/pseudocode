/*
 * XREFs of GetPtrCalDataArray @ 0x1800A3DE0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800A3E40 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     InitJapaneseEraStruct @ 0x1800ACEC8 (InitJapaneseEraStruct.c)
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
