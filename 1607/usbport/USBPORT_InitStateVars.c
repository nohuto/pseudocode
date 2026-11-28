/*
 * XREFs of USBPORT_InitStateVars @ 0x1C0005E7C
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C00058D0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     USBPORT_InitDM_Timer @ 0x1C0005B24 (USBPORT_InitDM_Timer.c)
 *     USBPORT_TxInitialize @ 0x1C0005BA4 (USBPORT_TxInitialize.c)
 *     USBPORT_Rh_Initialize @ 0x1C0005D04 (USBPORT_Rh_Initialize.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C0005D9C (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0006AD8 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0008CB0 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_AllocateHighResTimer @ 0x1C000A338 (USBPORT_AllocateHighResTimer.c)
 *     USBPORT_XdpcInitialize @ 0x1C000ABF0 (USBPORT_XdpcInitialize.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C000AD08 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x1C001C294 (USBPORT_Core_InitIoRequestCount.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_InitStateVars(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  __int64 HighResTimer; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  unsigned __int32 v8; // ecx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = IoObject[8];
  v9 = 0;
  USBPORT_AssertSig(v1);
  USBPORT_Core_InitIoRequestCount(IoObject);
  USBPORT_Core_IncIoRequestCount((_DWORD)IoObject, v1 + 688, v1, 1147429953, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1056));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1048));
  *(_QWORD *)(v1 + 1304) = v1 + 1296;
  *(_QWORD *)(v1 + 1296) = v1 + 1296;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1312));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1528));
  *(_DWORD *)(v1 + 1536) = -1;
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1544), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1576), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1608), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1640), 1, 1);
  *(_DWORD *)(v1 + 1684) = 0;
  *(_DWORD *)(v1 + 1692) = 0;
  *(_DWORD *)(v1 + 1680) = 7;
  *(_DWORD *)(v1 + 440) = 4;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5512));
  KeInitializeEvent((PRKEVENT)(v1 + 5456), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 5480), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 1840), SynchronizationEvent, 1u);
  *(_DWORD *)(v1 + 1864) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1872));
  *(_QWORD *)(v1 + 2248) = v1 + 2240;
  *(_QWORD *)(v1 + 2240) = v1 + 2240;
  *(_QWORD *)(v1 + 2264) = v1 + 2256;
  *(_QWORD *)(v1 + 2256) = v1 + 2256;
  *(_DWORD *)(v1 + 2272) = 0;
  *(_DWORD *)(v1 + 2280) = 0;
  *(_DWORD *)(v1 + 2276) = 8;
  *(_DWORD *)(v1 + 2284) = 4;
  *(_DWORD *)(v1 + 2288) = 0x10000;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2296));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4608));
  KeInitializeDpc((PRKDPC)(v1 + 5032), USBPORT_SurpriseRemoveDpc, IoObject);
  USBPORT_InitDM_Timer(IoObject);
  *(_DWORD *)(v1 + 4368) = 0;
  USBPORT_TxInitialize((__int64)IoObject);
  USBPORT_XdpcInitialize(IoObject);
  *(_QWORD *)(v1 + 4576) = v1 + 4568;
  *(_QWORD *)(v1 + 4568) = v1 + 4568;
  *(_QWORD *)(v1 + 4600) = v1 + 4592;
  *(_QWORD *)(v1 + 4592) = v1 + 4592;
  *(_QWORD *)(v1 + 4648) = v1 + 4640;
  *(_QWORD *)(v1 + 4640) = v1 + 4640;
  *(_QWORD *)(v1 + 4632) = v1 + 4624;
  *(_QWORD *)(v1 + 4624) = v1 + 4624;
  *(_QWORD *)(v1 + 4664) = v1 + 4656;
  *(_QWORD *)(v1 + 4656) = v1 + 4656;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4672));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4688));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4704));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4712));
  *(_QWORD *)(v1 + 4944) = v1 + 4936;
  *(_QWORD *)(v1 + 4936) = v1 + 4936;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4784));
  KeInitializeDpc((PRKDPC)(v1 + 4720), USBPORT_IsrDpc, IoObject);
  USBPORT_Rh_Initialize(IoObject);
  HighResTimer = USBPORT_AllocateHighResTimer(USBPORT_SimulateInterruptDpcHighRes, IoObject);
  *(_QWORD *)(v1 + 5224) = HighResTimer;
  if ( !HighResTimer )
  {
    KeInitializeTimer((PKTIMER)(v1 + 5160));
    KeInitializeDpc((PRKDPC)(v1 + 5096), USBPORT_SimulateInterruptDpc, IoObject);
  }
  *(_QWORD *)(v1 + 5232) = 0LL;
  KeInitializeDpc((PRKDPC)(v1 + 4952), USBPORT_HcResetDpc, IoObject);
  *(_QWORD *)(v1 + 5248) = v1 + 5240;
  *(_QWORD *)(v1 + 5240) = v1 + 5240;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5304));
  USBPORT_GetPhysicalDeviceObjectName(*(PDEVICE_OBJECT *)(v1 + 1024), v1 + 5968);
  v4 = *(_QWORD *)(v1 + 1024);
  *(_DWORD *)(v1 + 1360) = 0;
  if ( (int)USBPORT_GetRegistryKeyValueForPdo(v5, v4, 0LL, L"DsPciConfigSpace", 34, &v9, 4) >= 0 )
  {
    *(_DWORD *)(v1 + 1360) = v9;
  }
  else if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(v1, L"ACPI") )
  {
    *(_DWORD *)(v1 + 1360) = 1;
    v8 = _InterlockedIncrement(&AcpiHcDevFunc);
    *(_DWORD *)(v1 + 1352) = HIWORD(v8);
    *(_DWORD *)(v1 + 1348) = (unsigned __int16)v8;
  }
  v6 = IoObject[8];
  USBPORT_AssertSig(v6);
  memset((void *)(v6 + 6088), 0, 0x420uLL);
  KeInitializeEvent((PRKEVENT)(v6 + 6104), NotificationEvent, 0);
  return USBPORTRTPM_InitializeRtpmSm(IoObject);
}
