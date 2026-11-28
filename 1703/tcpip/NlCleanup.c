/*
 * XREFs of NlCleanup @ 0x1C020E0E0
 * Callers:
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C0131A8C (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C0131D8C (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C013F9D8 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C0150780 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C01508D0 (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x1C015B344 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C015B704 (IppWaitModules.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 *     IppCleanupSharedHashContext @ 0x1C016B190 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C016E3B8 (IppCleanupLocalityModule.c)
 *     IppStopModules @ 0x1C020DF64 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C020E3F0 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C020E42C (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C02217EC (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C02267EC (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  PDEVICE_OBJECT v0; // rcx
  char **v1; // rbx
  int v2; // esi
  int i; // edi
  char *v4; // rax
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = WPP_GLOBAL_Control;
  v1 = &off_1C01A3858;
  v2 = IpModuleStatus;
  for ( i = 5; i >= 0; --i )
  {
    if ( (v2 & *(_DWORD *)(v1 - 1)) != 0 )
    {
      if ( v0 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)v0 + 41) >= 4u && (*((_DWORD *)v0 + 11) & 0x40) != 0 )
      {
        WPP_SF_s(*((_QWORD *)v0 + 3), 0x10u, (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids, *v1);
        v0 = WPP_GLOBAL_Control;
      }
      v4 = v1[4];
      if ( v4 )
      {
        ((void (__fastcall *)(_QWORD))v4)(0LL);
        v0 = WPP_GLOBAL_Control;
      }
    }
    v1 -= 6;
  }
  EQoSDeregisterDevice(DeviceObject);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(qword_1C01E1400);
  IppCleanupSharedHashContext();
  dword_1C01E61C0 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01E6000);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  result = IdpMainShutdown();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Du,
               (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids);
  }
  return result;
}
