/*
 * XREFs of USBD_CreateHandle @ 0x1C0004A00
 * Callers:
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 * Callees:
 *     USBDInternal_BuildAndSendQueryInterfaceSynchronously @ 0x1C0004C80 (USBDInternal_BuildAndSendQueryInterfaceSynchronously.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C0004D80 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C0004F98 (USBDInternal_BuildServicePath.c)
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008B00 (memset.c)
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall USBD_CreateHandle(
        PDEVICE_OBJECT DeviceObject,
        PDEVICE_OBJECT TargetDeviceObject,
        ULONG USBDClientContractVersion,
        ULONG PoolTag,
        USBD_HANDLE *USBDHandle)
{
  char v5; // r12
  PVOID v6; // rdi
  USBD_HANDLE PoolWithTag; // rax
  USBD_HANDLE v10; // rbx
  int InterfaceSynchronously; // eax
  NTSTATUS v12; // ebp
  bool v13; // zf
  int v14; // eax
  void (__fastcall *v16)(_QWORD); // rax
  PVOID P[2]; // [rsp+30h] [rbp-1B8h] BYREF
  _QWORD v18[10]; // [rsp+40h] [rbp-1A8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-158h] BYREF

  v5 = 0;
  v6 = 0LL;
  P[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "Irql Too High\n", PoolTag);
    v12 = -1073741496;
    goto LABEL_54;
  }
  if ( !LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) )
  {
    HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = 0;
    memset(&VersionInformation, 0, sizeof(VersionInformation));
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( RtlGetVersion(&VersionInformation) >= 0
      && (VersionInformation.dwMajorVersion > 6
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
    {
      HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = 512;
    }
  }
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 1;
  if ( !DeviceObject )
  {
    if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "DeviceObject cannot be NULL\n", *(_QWORD *)&PoolTag);
    goto LABEL_37;
  }
  if ( !TargetDeviceObject )
  {
    if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "TargetDeviceObject cannot be NULL\n", *(_QWORD *)&PoolTag);
LABEL_37:
    v12 = -1073741811;
    goto LABEL_54;
  }
  if ( USBDHandle )
  {
    USBDInternal_BuildServicePath(DeviceObject, P, *(_QWORD *)&USBDClientContractVersion, *(_QWORD *)&PoolTag);
    PoolWithTag = (USBD_HANDLE)ExAllocatePoolWithTag(
                                 SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine),
                                 0xB8uLL,
                                 0x43627355u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0xB8uLL);
      v6 = P[0];
      if ( P[0] )
        USBDInternal_QueryUsbVerifierSettings(DeviceObject, P[0], v10 + 2);
      *(_DWORD *)v10 = 1145197397;
      *((_WORD *)v10 + 4) = 152;
      *((_QWORD *)v10 + 7) = DeviceObject;
      *((_WORD *)v10 + 5) = 1538;
      *((_DWORD *)v10 + 10) = 1538;
      *((_DWORD *)v10 + 42) = 1538;
      *((_DWORD *)v10 + 16) = 1130525525;
      *((_DWORD *)v10 + 43) = 1;
      *((_QWORD *)v10 + 9) = v10;
      *((_QWORD *)v10 + 20) = TargetDeviceObject;
      InterfaceSynchronously = USBDInternal_BuildAndSendQueryInterfaceSynchronously(DeviceObject, TargetDeviceObject);
      v12 = InterfaceSynchronously;
      if ( InterfaceSynchronously >= 0 )
      {
        v5 = 1;
      }
      else
      {
        v13 = BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) == 0;
        *((_DWORD *)v10 + 42) = 1536;
        if ( !v13 )
          DbgPrintEx(
            0x4Du,
            3u,
            "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_602, 0x%x\n",
            TargetDeviceObject,
            InterfaceSynchronously);
        v12 = 0;
      }
      if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 3u, "USBD_CreateHandle Successful: usbdHandleInfo 0x%p\n", v10);
      if ( *((_DWORD *)v10 + 42) == 1536 )
      {
        memset((char *)v18 + 2, 0, 0x46uLL);
        LODWORD(v18[0]) = 65608;
        v14 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(DeviceObject, TargetDeviceObject);
        v12 = v14;
        if ( v14 < 0 )
        {
          if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
            DbgPrintEx(
              0x4Du,
              0,
              "Core stack (TargetDevieObject 0x%p) failed query to USB_BUS_INTERFACE_USBDI_GUID : USB_BUSIF_USBDI_VERSION_1, 0x%x\n",
              TargetDeviceObject,
              v14);
          *((_DWORD *)v10 + 42) = -1;
          v12 = 0;
          goto LABEL_24;
        }
        if ( v18[8] )
          *((_BYTE *)v10 + 176) = ((__int64 (__fastcall *)(_QWORD))v18[8])(v18[1]);
        else
          *((_BYTE *)v10 + 176) = 0;
        ((void (__fastcall *)(_QWORD))v18[3])(v18[1]);
      }
      if ( v12 >= 0 )
      {
LABEL_24:
        *USBDHandle = v10;
LABEL_25:
        if ( v6 )
          ExFreePoolWithTag(v6, 0x43627355u);
        return v12;
      }
      if ( v5 )
      {
        v16 = (void (__fastcall *)(_QWORD))*((_QWORD *)v10 + 14);
        if ( v16 )
          v16(*((_QWORD *)v10 + 6));
      }
      ExFreePoolWithTag(v10, 0x43627355u);
    }
    else
    {
      if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 0, "Allocation Failed\n");
      v6 = P[0];
      v12 = -1073741670;
    }
LABEL_54:
    if ( USBDHandle )
      *USBDHandle = 0LL;
    goto LABEL_25;
  }
  if ( BYTE4(WPP_MAIN_CB.DeviceQueue.Lock) )
    DbgPrintEx(0x4Du, 0, "USBDHandle cannot be NULL\n", *(_QWORD *)&PoolTag);
  return -1073741811;
}
