/*
 * XREFs of SetRegValue @ 0x1800227DC
 * Callers:
 *     _AddMUIStringToCache @ 0x180021A80 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800B93E8 (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x1800BA240 (SetTwoDigitYearInfo.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
