/*
 * XREFs of DeleteRegValue @ 0x1800AEA98
 * Callers:
 *     DeleteCurrentUserRegValue @ 0x1800A48B0 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800A5444 (NlsSetSingleOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DeleteRegValue(HANDLE KeyHandle, const WCHAR *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtDeleteValueKey(KeyHandle, &DestinationString);
}
