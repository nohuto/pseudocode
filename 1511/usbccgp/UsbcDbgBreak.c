/*
 * XREFs of UsbcDbgBreak @ 0x1C00106A4
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0006980 (WPP_RECORDER_SF_qs_ea_1C0006980.c)
 */

char __fastcall UsbcDbgBreak(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL IsDriverVerifying; // eax

  WPP_RECORDER_SF_qs(
    (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
    2u,
    1u,
    0x3Cu,
    (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
    (char)DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  DbgPrint(
    "0x%p UsbcDbgBreak called due to %s. For more details run: !rcdrlogdump usbccgp\n",
    DriverObject,
    "Client driver sent IOCTL_INTERNAL_USB_CYCLE_PORT, not supported by CCGP in boot path");
  IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  if ( IsDriverVerifying )
  {
    LOBYTE(IsDriverVerifying) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)IsDriverVerifying )
      __debugbreak();
  }
  return IsDriverVerifying;
}
