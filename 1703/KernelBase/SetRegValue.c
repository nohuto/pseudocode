/*
 * XREFs of SetRegValue @ 0x180008818
 * Callers:
 *     _AddMUIStringToCache @ 0x1800085E0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800B6DF8 (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x1800B7C50 (SetTwoDigitYearInfo.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
