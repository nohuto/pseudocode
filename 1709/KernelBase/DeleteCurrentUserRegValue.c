/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800B7AEC
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x18002B6B0 (OpenRegistryInternationalKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 DeleteCurrentUserRegValue()
{
  HANDLE v1; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&KeyHandle, 0x2001Fu) )
    return 0LL;
  v1 = KeyHandle;
  RtlInitUnicodeString(&DestinationString, L"sCurrencyOverride");
  LODWORD(v1) = NtDeleteValueKey(v1, &DestinationString);
  NtClose(KeyHandle);
  if ( (int)v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
