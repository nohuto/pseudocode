/*
 * XREFs of UsbDevice_AbortFromHub @ 0x1C00097BC
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A350 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00086E0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 */

_QWORD *__fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x33u,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
      a2);
  *(_QWORD *)(a1 + 376) = a2;
  *(_QWORD *)(a1 + 360) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 0xEBE301C0);
}
