/*
 * XREFs of SetRegValue @ 0x1800721F8
 * Callers:
 *     _AddMUIStringToCache @ 0x1800721D0 (_AddMUIStringToCache.c)
 *     SetCurrentUserRegValue @ 0x1800A4D3C (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x1800A5AB4 (SetTwoDigitYearInfo.c)
 *     SetUserGeoID @ 0x1800AD830 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
