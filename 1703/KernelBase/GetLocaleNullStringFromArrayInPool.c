/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180005C2C
 * Callers:
 *     GetDurationFormatEx @ 0x180004ED0 (GetDurationFormatEx.c)
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x1800613D0 (Internal_EnumCalendarInfo.c)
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
