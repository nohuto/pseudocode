/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4
 * Callers:
 *     USBPORT_AsyncTimerDpc @ 0x1C000A370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0011380 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C00122A0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0012850 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0013450 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C001C850 (USBPORT_IsrDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001DF40 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_HcReset @ 0x1C00328F0 (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0033140 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER USBPort_GetTimeStampInMicroSeconds()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)(((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * result.LowPart)
                         / PerformanceFrequency.QuadPart);
  return result;
}
