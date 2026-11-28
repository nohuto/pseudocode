/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000BC24
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C0002130 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0003AD0 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0007CA0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00082A0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0008450 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0008550 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C001F200 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0034C70 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C0035410 (USBPORTBUSIF_RemoveUsbDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToIdle(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1232368128;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  return PoFxIdleComponent(*(_QWORD *)(v1 + 6088), 0LL);
}
