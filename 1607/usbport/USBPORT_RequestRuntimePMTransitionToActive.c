/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000D534
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C00021C0 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0003B60 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0007044 (USBPORT_RuntimePMRegister.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0007FD0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C001B350 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C001B3E0 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C001B4E0 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C001C310 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C00348B0 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C0035050 (USBPORTBUSIF_RemoveUsbDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToActive(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 725709938;
  }
  result = PoFxActivateComponent(*(_QWORD *)(v1 + 6088), 0LL, 1LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24));
    v7 = *(_QWORD *)(v6 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 759264370;
  }
  return result;
}
