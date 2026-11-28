/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C001C190 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001C760 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001CE60 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001D0C0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001D320 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001D8F0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C001E570 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00334F0 (USBPORT_SurpriseRemoveDpc.c)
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
