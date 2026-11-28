/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C00164CC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00049F8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0004AB0 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00082A0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A1CC (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000A728 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_RundownHostController @ 0x1C000AC9C (USBPORT_RundownHostController.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000B3BC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000D030 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000E778 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000F954 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0015E90 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0016304 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_AddPipeHandle @ 0x1C0016C58 (USBPORT_AddPipeHandle.c)
 *     USBPORT_InitializeDevice @ 0x1C0016ED0 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0018E80 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0021A10 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034E90 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C003640C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0036E30 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0038ED0 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C003AF80 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003BC00 (USBPORT_SendCommandEx.c)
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
