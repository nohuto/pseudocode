/*
 * XREFs of sub_1C0020DA0 @ 0x1C0020DA0
 * Callers:
 *     sub_1C0020B5C @ 0x1C0020B5C (sub_1C0020B5C.c)
 * Callees:
 *     <none>
 */

PVOID sub_1C0020DA0()
{
  PVOID result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"ExAllocateTimer");
  result = MmGetSystemRoutineAddress(&DestinationString);
  qword_1C004A580 = (__int64)result;
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, L"ExDeleteTimer");
    result = MmGetSystemRoutineAddress(&DestinationString);
    qword_1C004A588 = (__int64)result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"ExSetTimer");
      result = MmGetSystemRoutineAddress(&DestinationString);
      qword_1C004A590 = (__int64)result;
      if ( result )
      {
        RtlInitUnicodeString(&DestinationString, L"ExCancelTimer");
        result = MmGetSystemRoutineAddress(&DestinationString);
        qword_1C004A598 = (__int64)result;
        if ( result )
          byte_1C004A6C8 = 1;
      }
    }
  }
  return result;
}
