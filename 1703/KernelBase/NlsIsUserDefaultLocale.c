/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180058B00
 * Callers:
 *     LocaleNameToLCID @ 0x180057A60 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x180057F9C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180058460 (GetNumberFormatWorker.c)
 *     DoFormatCurrency @ 0x1800BC8EC (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800BD0F8 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2, __int64 a3, __int64 a4)
{
  return a1 == GetCurrentNlsCache((__int64)a1, a2, a3, a4)[2];
}
