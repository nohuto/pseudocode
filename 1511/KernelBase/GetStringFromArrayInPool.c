/*
 * XREFs of GetStringFromArrayInPool @ 0x18000FFC0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoNativeDigits @ 0x180076830 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800A4CA0 (GetEraNameCountedString.c)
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
