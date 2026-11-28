/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180008024
 * Callers:
 *     GetDurationFormatEx @ 0x1800057A0 (GetDurationFormatEx.c)
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x180067910 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleNullStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
