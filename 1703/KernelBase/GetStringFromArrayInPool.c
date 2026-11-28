/*
 * XREFs of GetStringFromArrayInPool @ 0x18002F65C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoNativeDigits @ 0x1800B4CDC (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800B5C50 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
