/*
 * XREFs of ?InternalRelease@?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA2F8
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B9FFC (--$MakeAndInitialize@VPenWorkspaceDiscoverBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x1800BA248 (--$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorksp.c)
 *     ??1?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x18018ACA8 (--1-$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_EPenWorkspaceDiscoverBrokerFactory@@UEAAPEAXI@Z @ 0x18036CCC0 (--_EPenWorkspaceDiscoverBrokerFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPenWorkspaceDiscoverBroker@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIWindowManagementInputUsageEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076C70 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPenWorkspace.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::InternalRelease(
        Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker> *this)
{
  __int64 result; // rax
  PenWorkspaceDiscoverBroker *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibility,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibilityInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
