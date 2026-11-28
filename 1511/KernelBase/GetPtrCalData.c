/*
 * XREFs of GetPtrCalData @ 0x1800A4E80
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800A4F44 (GetPtrCalDataByEra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPtrCalData(int a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  if ( a1 == 3 && gpapsJapaneseEraItems )
    return **(_QWORD **)(gpapsJapaneseEraItems + 8LL * a4);
  else
    return a2 + 2LL * *(unsigned int *)(a3 + 4LL * a4 - 4);
}
