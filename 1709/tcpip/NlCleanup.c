/*
 * XREFs of NlCleanup @ 0x1C0221348
 * Callers:
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C013834C (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C013868C (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C01496C8 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C015A8F8 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C015AA54 (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 *     IpngpDereferenceDriver @ 0x1C01655E4 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C01659A4 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C01765B0 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C017984C (IppCleanupLocalityModule.c)
 *     IppUnInitializeBatching @ 0x1C017A2D0 (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C02211E4 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0221684 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C02216C0 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C0235494 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C023A3CC (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  int v0; // esi
  char **v1; // rbx
  int i; // edi
  char *v3; // rax
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = IpModuleStatus;
  v1 = &off_1C01B6218;
  for ( i = 5; i >= 0; --i )
  {
    if ( (v0 & *(_DWORD *)(v1 - 1)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
          *v1);
      }
      v3 = v1[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v1 -= 6;
  }
  EQoSDeregisterDevice(DeviceObject);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(qword_1C01F3360);
  IppCleanupSharedHashContext();
  dword_1C01F8380 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01F81C0);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  result = IdpMainShutdown();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Eu,
               (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids);
  }
  return result;
}
