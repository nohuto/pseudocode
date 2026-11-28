/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800D0420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800D04B0 (-SetCloak@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::MultitaskingViewDismissed(
        CompactOverlayManager *this,
        MULTITASKING_VIEW_TYPES __formal)
{
  HRESULT v3; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v4; // rcx
  HRESULT (__fastcall *v5)(CompactOverlayPositioner *, int); // rax
  int v6; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 96));
  if ( v3 < 0 )
  {
    v8 = 617;
  }
  else
  {
    v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ICompactOverlayManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ICompactOverlayManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil> > > > > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable;
    v5 = (HRESULT (__fastcall *)(CompactOverlayPositioner *, int))*((_QWORD *)v4->QueryInterface + 20);
    if ( v5 == CompactOverlayPositioner::SetCloak )
      v6 = CompactOverlayPositioner::SetCloak((CompactOverlayPositioner *)v4, 0);
    else
      v6 = v5((CompactOverlayPositioner *)v4, 0);
    v3 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v8 = 618;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v3);
  return (unsigned int)v3;
}
