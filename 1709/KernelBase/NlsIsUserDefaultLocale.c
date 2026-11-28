/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18002EDC0
 * Callers:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x1800687E0 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18006B28C (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800BF62C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800BFE38 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
