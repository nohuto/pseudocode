/*
 * XREFs of GetStringFromArrayInPool @ 0x180031AD0
 * Callers:
 *     GetCalendarInfoWorker @ 0x180030F30 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x1800B6ECC (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800B81B0 (GetEraNameCountedString.c)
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
