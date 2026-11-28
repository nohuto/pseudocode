/*
 * XREFs of USBD_QueryUsbCapability @ 0x1C00050D8
 * Callers:
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005078 (QueryUSBStackAndDeviceCapabilities.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00085D0 (__security_check_cookie.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     USBDInternal_BuildandSendIoctlSynchronously @ 0x1C0012D28 (USBDInternal_BuildandSendIoctlSynchronously.c)
 */

NTSTATUS __stdcall USBD_QueryUsbCapability(
        USBD_HANDLE USBDHandle,
        const GUID *CapabilityType,
        ULONG OutputBufferLength,
        PUCHAR OutputBuffer,
        PULONG ResultLength)
{
  int v9; // eax
  NTSTATUS v10; // ebx
  __int64 v12; // rax
  _DEVICE_OBJECT *v13; // rdx
  _DEVICE_OBJECT *v14; // rcx
  _BYTE v15[40]; // [rsp+30h] [rbp-48h] BYREF

  if ( ResultLength )
    *ResultLength = 0;
  if ( KeGetCurrentIrql() )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "PASSIVE_LEVEL required\n");
    return -1073741811;
  }
  if ( !USBDHandle )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    return -1073741811;
  }
  if ( !CapabilityType )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "CapabilityType cant be NULL\n");
    return -1073741811;
  }
  if ( !OutputBufferLength )
  {
    if ( !OutputBuffer )
      goto LABEL_8;
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL if OutputBufferLength is zero\n");
    return -1073741811;
  }
  if ( !OutputBuffer )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "OutputBuffer cant be NULL if OutputBufferLength is not zero\n");
    return -1073741811;
  }
LABEL_8:
  v9 = *((_DWORD *)USBDHandle + 42);
  if ( v9 == -1 )
  {
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(
        0x4Du,
        0,
        "Could not exchange an interface with the Underlying USB core stack, querrying for capability is not possible\n");
    return -1073741822;
  }
  if ( v9 != 1536 )
  {
    memset(v15, 0, sizeof(v15));
    v12 = *((_QWORD *)USBDHandle + 6);
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)USBDHandle + 20);
    v14 = (_DEVICE_OBJECT *)*((_QWORD *)USBDHandle + 7);
    *(GUID *)&v15[16] = *CapabilityType;
    *(_DWORD *)v15 = 2621441;
    *(_QWORD *)&v15[8] = v12;
    *(_DWORD *)&v15[32] = OutputBufferLength;
    return USBDInternal_BuildandSendIoctlSynchronously(v14, v13);
  }
  if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
    {
      if ( !OutputBuffer )
        return 0;
      v10 = -1073741811;
      if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL for GUID_USB_CAPABILITY_SELECTIVE_SUSPEND\n");
      return v10;
    }
    if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
      DbgPrintEx(0x4Du, 0, "QueryUsbCapability not supported/implemented by core stack\n");
    return -1073741822;
  }
  if ( !OutputBuffer )
  {
    if ( !*((_BYTE *)USBDHandle + 176) )
    {
      if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
        DbgPrintEx(0x4Du, 3u, "Device is not High Speed\n");
      return -1073741637;
    }
    return 0;
  }
  v10 = -1073741811;
  if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Lock) )
    DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL for GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE\n");
  return v10;
}
