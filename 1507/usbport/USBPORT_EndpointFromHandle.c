/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C000A014
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00048A4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C000495C (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00084A8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0008C64 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x1C00090CC (USBPORT_AddPipeHandle.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000A044 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000AB30 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000CAA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FA30 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0010190 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0014090 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001475C (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_RundownHostController @ 0x1C001561C (USBPORT_RundownHostController.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00175D0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C001D220 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0033B90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C003510C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0035430 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0036420 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0038500 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003AD10 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003B990 (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall USBPORT_EndpointFromHandle(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
