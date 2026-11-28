/*
 * XREFs of NlCleanup @ 0x1C01E77E8
 * Callers:
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C012CBF4 (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C012CE74 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C0138990 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C01472CC (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C01473C4 (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x1C014E39C (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C014E6CC (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C015A8FC (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C015D448 (IppCleanupLocalityModule.c)
 *     IppCleanupModules @ 0x1C01E75C4 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01E7674 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C01E7A68 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C01E7AA0 (IdpMainShutdown.c)
 *     IPSecGetActiveOperationCount @ 0x1C01EB8B4 (IPSecGetActiveOperationCount.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 *     IPSecDelayExecution @ 0x1C0200BE8 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  IppCleanupModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  EQoSDeregisterDevice(qword_1C01BB110);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C01BFB40 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01BF980);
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
               0x1Cu,
               (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids);
  }
  return result;
}
