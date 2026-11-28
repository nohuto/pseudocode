/*
 * XREFs of DeleteRegValue @ 0x1800ADA7C
 * Callers:
 *     DeleteCurrentUserRegValue @ 0x1800A37C0 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DeleteRegValue(HANDLE KeyHandle, const WCHAR *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtDeleteValueKey(KeyHandle, &DestinationString);
}
