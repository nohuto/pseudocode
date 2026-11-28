/*
 * XREFs of GetStringFromArrayInPool @ 0x18003DE54
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoNativeDigits @ 0x1800A31F0 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800A3C20 (GetEraNameCountedString.c)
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
