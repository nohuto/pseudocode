/*
 * XREFs of sub_1C0020B5C @ 0x1C0020B5C
 * Callers:
 *     DllInitialize @ 0x1C0020AE0 (DllInitialize.c)
 * Callees:
 *     sub_1C0020D20 @ 0x1C0020D20 (sub_1C0020D20.c)
 *     sub_1C0020DA0 @ 0x1C0020DA0 (sub_1C0020DA0.c)
 *     sub_1C0020E60 @ 0x1C0020E60 (sub_1C0020E60.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

__int64 sub_1C0020B5C()
{
  void *v0; // rax
  NTSTATUS v1; // ebx
  ULONGLONG RegHandle; // [rsp+20h] [rbp-168h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-160h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+38h] [rbp-150h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    dword_1C004A67C = 0x40000000;
  }
  qword_1C004A668 = (__int64)&qword_1C004A660;
  qword_1C004A660 = (__int64)&qword_1C004A660;
  qword_1C004A638 = (__int64)&qword_1C004A630;
  qword_1C004A630 = (__int64)&qword_1C004A630;
  ListHead.Blink = &ListHead;
  ListHead.Flink = &ListHead;
  KeInitializeSpinLock(&SpinLock);
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  qword_1C004A6C0 = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
  qword_1C004A674 = 0x4800001E30LL;
  LODWORD(NumberOfBytes) = 6680;
  P = (PVOID)sub_1C0020D20(CallbackRoutine);
  qword_1C004A688 = (PVOID)sub_1C0020D20(sub_1C0038D40);
  v0 = (void *)sub_1C0020D20(sub_1C0038DC0);
  qword_1C004A640 = 0LL;
  qword_1C004A690 = v0;
  sub_1C0020E60();
  RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
  qword_1C004A6A0 = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
  sub_1C0020DA0();
  v1 = EtwRegister(&ProviderId, (PETWENABLECALLBACK)EnableCallback, 0LL, &RegHandle);
  if ( v1 >= 0 )
  {
    ::RegHandle = RegHandle;
    EtwSetInformation(RegHandle, (EVENT_INFO_CLASS)2, &word_1C0043B18, 0x16u);
  }
  return (unsigned int)v1;
}
