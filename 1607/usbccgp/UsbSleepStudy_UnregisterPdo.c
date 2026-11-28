/*
 * XREFs of UsbSleepStudy_UnregisterPdo @ 0x1C00154F0
 * Callers:
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 * Callees:
 *     UsbSleepStudy_FreeDeviceStringProperty @ 0x1C0014ED4 (UsbSleepStudy_FreeDeviceStringProperty.c)
 */

ULONG __fastcall UsbSleepStudy_UnregisterPdo(PVOID P)
{
  KIRQL v2; // di
  _QWORD *v3; // r8
  PVOID *v4; // rdx

  DbgPrint("UsbSleepStudy_UnregisterPdo: Enter\r\n");
  DbgPrint("UsbSleepStudy_UnregisterPdo: Handle %#p\r\n", P);
  if ( P )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&gDevicesListSpinLock);
    DbgPrint("UsbSleepStudy_UnregisterPdo: Releasing Context %#p\r\n", P);
    v3 = *(_QWORD **)P;
    v4 = (PVOID *)*((_QWORD *)P + 1);
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || *v4 != P )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = v4;
    UsbSleepStudy_FreeDeviceStringProperty(*((void **)P + 8));
    UsbSleepStudy_FreeDeviceStringProperty(*((void **)P + 10));
    ExFreePoolWithTag(P, 0x53535554u);
    KeReleaseSpinLock(&gDevicesListSpinLock, v2);
  }
  return DbgPrint("UsbSleepStudy_UnregisterPdo: Exit Handle %#p\r\n", P);
}
