/*
 * XREFs of NtfsFormatMessage @ 0x1C01B92B8
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01B76B8 (NtfsBuildCorruptionDescriptionString.c)
 * Callees:
 *     <none>
 */

int NtfsFormatMessage(ULONG MessageId, PWSTR Buffer, ULONG BufferSize, PULONG ReturnLength, ...)
{
  int result; // eax
  PMESSAGE_RESOURCE_ENTRY v8; // [rsp+50h] [rbp-28h] BYREF
  va_list Arguments; // [rsp+58h] [rbp-20h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, ReturnLength);
  va_copy(Arguments, va);
  result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v8);
  if ( result >= 0 )
    return RtlFormatMessage((PWSTR)v8->Text, 0, 0, 0, 0, &Arguments, Buffer, BufferSize, ReturnLength);
  return result;
}
