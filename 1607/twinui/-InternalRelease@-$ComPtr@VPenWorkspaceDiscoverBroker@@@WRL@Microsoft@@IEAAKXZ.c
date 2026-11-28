/*
 * XREFs of ?InternalRelease@?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180190FC4
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180190C8C (--$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x180190F0C (--$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorksp.c)
 *     ??1?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x180276BC0 (--1-$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_EPenWorkspaceDiscoverBrokerFactory@@UEAAPEAXI@Z @ 0x1804537C0 (--_EPenWorkspaceDiscoverBrokerFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPenWorkspaceDiscoverBroker@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIWindowManagementInputUsageEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191010 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPenWorkspace.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
