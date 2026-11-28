/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18000EE30
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     GetNumberFormatWorker @ 0x18000E764 (GetNumberFormatWorker.c)
 *     EnumDateTime @ 0x18000EE7C (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800AB6A4 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800ABEAC (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
