/*
 * XREFs of NlCleanup @ 0x1C01F8858
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C01333F4 (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C01336A4 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C0140D60 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C0151278 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C0151398 (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x1C015829C (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C01585EC (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C0165F8C (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C01693CC (IppCleanupLocalityModule.c)
 *     IppCleanupModules @ 0x1C01F8634 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01F86E4 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C01F8AD8 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C01F8B10 (IdpMainShutdown.c)
 *     IPSecGetActiveOperationCount @ 0x1C01FC77C (IPSecGetActiveOperationCount.c)
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 *     IPSecDelayExecution @ 0x1C0211D28 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  IppCleanupModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  EQoSDeregisterDevice(qword_1C01CC390);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C01D1040 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01D0E80);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IdpMainShutdown();
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Du,
               (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids);
  }
  return result;
}
