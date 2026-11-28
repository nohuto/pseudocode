/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180040680
 * Callers:
 *     GetNumberFormatWorker @ 0x18003FFB4 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x180040D00 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800AA568 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800AAD6C (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2, __int64 a3)
{
  return a1 == GetCurrentNlsCache((__int64)a1, a2, a3)[2];
}
