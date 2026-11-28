/*
 * XREFs of UsbSleepStudy_RegisterPdo @ 0x1C0009E88
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 * Callees:
 *     UsbSleepStudy_FreeDeviceStringProperty @ 0x1C0009A90 (UsbSleepStudy_FreeDeviceStringProperty.c)
 *     UsbSleepStudy_GetDeviceStringProperty @ 0x1C0009AB0 (UsbSleepStudy_GetDeviceStringProperty.c)
 *     memset @ 0x1C000A700 (memset.c)
 */

__int64 __fastcall UsbSleepStudy_RegisterPdo(PDEVICE_OBJECT DeviceObject, const void *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  int DeviceStringProperty; // eax
  int v11; // eax
  KIRQL v12; // al
  _QWORD *v13; // rcx

  DbgPrint("UsbSleepStudy_RegisterPdo: Enter\r\n");
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x53535554u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    DbgPrint("UsbSleepStudy_RegisterPdo: Failed to allocate pCsContext\r\n");
    v9 = -1073741670;
    goto LABEL_11;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  DbgPrint("UsbSleepStudy_RegisterPdo: New pCsContext %#p\r\n", v8);
  DbgPrint("UsbSleepStudy_RegisterPdo: New pCsContext DevicePdo %#p\r\n", DeviceObject);
  DbgPrint("UsbSleepStudy_RegisterPdo: New pCsContext ParentPdo %#p\r\n", a2);
  v8[5] = DeviceObject;
  v8[6] = a2;
  *((_BYTE *)v8 + 16) = 0;
  DeviceStringProperty = UsbSleepStudy_GetDeviceStringProperty(
                           DeviceObject,
                           DevicePropertyDeviceDescription,
                           (PUNICODE_STRING)(v8 + 7));
  v9 = DeviceStringProperty;
  if ( DeviceStringProperty < 0 )
  {
    DbgPrint(
      "UsbSleepStudy_RegisterPdo: Failed UsbSleepStudy_GetDeviceStringProperty for DevicePropertyDeviceDescription %#010x\r\n",
      (unsigned int)DeviceStringProperty);
LABEL_7:
    *a4 = 0LL;
    UsbSleepStudy_FreeDeviceStringProperty((void *)v8[8]);
    UsbSleepStudy_FreeDeviceStringProperty((void *)v8[10]);
    ExFreePoolWithTag(v8, 0x53535554u);
    goto LABEL_11;
  }
  v11 = UsbSleepStudy_GetDeviceStringProperty(
          (PDEVICE_OBJECT)v8[5],
          DevicePropertyHardwareID,
          (PUNICODE_STRING)(v8 + 9));
  v9 = v11;
  if ( v11 < 0 )
  {
    DbgPrint(
      "UsbSleepStudy_RegisterPdo: Failed UsbSleepStudy_GetDeviceStringProperty for DevicePropertyHardwareID %#010x\r\n",
      (unsigned int)v11);
    goto LABEL_7;
  }
  DbgPrint("UsbSleepStudy_RegisterPdo: New pCsContext DeviceDescription %wZ\r\n", v8 + 7);
  DbgPrint("UsbSleepStudy_RegisterPdo: New pCsContext HardwareId %wZ\r\n", v8 + 9);
  *a4 = v8;
  v12 = KeAcquireSpinLockRaiseToDpc(&gDevicesListSpinLock);
  v13 = (_QWORD *)qword_1C001B168;
  if ( *(__int64 **)qword_1C001B168 != &gDevicesListHead )
    __fastfail(3u);
  *v8 = &gDevicesListHead;
  v8[1] = v13;
  *v13 = v8;
  qword_1C001B168 = (__int64)v8;
  KeReleaseSpinLock(&gDevicesListSpinLock, v12);
LABEL_11:
  DbgPrint("UsbSleepStudy_RegisterPdo: Exit %#010x\r\n", v9);
  return v9;
}
