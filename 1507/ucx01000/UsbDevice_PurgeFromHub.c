/*
 * XREFs of UsbDevice_PurgeFromHub @ 0x1C000984C
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0008810 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 */

_QWORD *__fastcall UsbDevice_PurgeFromHub(__int64 a1, __int64 a2)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x32u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      a2);
  *(_QWORD *)(a1 + 360) = a2;
  *(_QWORD *)(a1 + 344) = UsbDevice_CompleteUsbDevicePurgeToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 0xEBE30100);
}
