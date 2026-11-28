/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180005FAC
 * Callers:
 *     GetDurationFormatEx @ 0x180003E50 (GetDurationFormatEx.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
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
