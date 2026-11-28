/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C000ECCC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0004B40 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0007FD0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A5A4 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000AAF8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000B4A0 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_RundownHostController @ 0x1C000B838 (USBPORT_RundownHostController.c)
 *     USBPORT_AddPipeHandle @ 0x1C000BB14 (USBPORT_AddPipeHandle.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000EA64 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000F2A4 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000F3E0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0010490 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0010714 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0016FC0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_InitializeDevice @ 0x1C0019430 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0019CC4 (USBPORT_InternalOpenInterface.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C001A3F0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0022130 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034AD0 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C003604C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0036A70 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0038B00 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003ABAC (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003B830 (USBPORT_SendCommandEx.c)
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
