/*
 * XREFs of USBPORT_Initialize @ 0x1C001EEC4
 * Callers:
 *     DllInitialize @ 0x1C001EE50 (DllInitialize.c)
 * Callees:
 *     USBPORT_InitBugCheck @ 0x1C001F080 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitializeHighResTimer @ 0x1C001F0FC (USBPORT_InitializeHighResTimer.c)
 *     USBPORT_InitLookasideLists @ 0x1C001F1B4 (USBPORT_InitLookasideLists.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

__int64 USBPORT_Initialize()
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
    ExDefaultMdlProtection = 0x40000000;
  }
  qword_1C0048668 = (__int64)&USBPORT_USB1fdoList;
  USBPORT_USB1fdoList = (__int64)&USBPORT_USB1fdoList;
  qword_1C0048638 = (__int64)&USBPORT_USB2fdoList;
  USBPORT_USB2fdoList = (__int64)&USBPORT_USB2fdoList;
  USBPORT_MiniportDriverList.Blink = &USBPORT_MiniportDriverList;
  USBPORT_MiniportDriverList.Flink = &USBPORT_MiniportDriverList;
  KeInitializeSpinLock(&USBPORT_GlobalsSpinLock);
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  FnIoTryQueueWorkItem = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  KeInitializeEvent(&EmergencyWorkerThreadEvent, SynchronizationEvent, 1u);
  LODWORD(USB2LIB_HcContextSize) = 7728;
  LODWORD(USB2LIB_TtContextSize) = 6680;
  LODWORD(USB2LIB_EndpointContextSize) = 72;
  USBPORT_BugCheckLog = (PVOID)USBPORT_InitBugCheck(USBPORT_BugCheckSaveLog);
  USBPORT_BugCheckData = (PVOID)USBPORT_InitBugCheck(USBPORT_BugCheckSaveData);
  v0 = (void *)USBPORT_InitBugCheck(USBPORT_BugCheckSaveExtData);
  USBPORT_CurrentFdo = 0LL;
  USBPORT_BugCheckExtData = v0;
  USBPORT_InitLookasideLists();
  RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
  g_IoGetActivityIdIrp = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
  USBPORT_InitializeHighResTimer();
  v1 = EtwRegister(&USBPORT_ETW_PROVIDER, USBPORTSVC_EtwEnableCallback, 0LL, &RegHandle);
  if ( v1 >= 0 )
  {
    EtwRegHandle = RegHandle;
    EtwSetInformation(
      RegHandle,
      (EVENT_INFO_CLASS)2,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  }
  return (unsigned int)v1;
}
