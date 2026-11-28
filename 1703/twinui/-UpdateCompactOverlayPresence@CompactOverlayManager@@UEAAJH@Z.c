/*
 * XREFs of ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x18006DB50
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18006D810 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z @ 0x1801FF918 (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotif_ea_1801FF918.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateCompactOverlayPresence(
        CompactOverlayManager *this,
        int compactOverlayWindowsPresent,
        HRESULT (__fastcall *a3)(IImmersiveShellHookService *this, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *))
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  const unsigned __int64 *v6; // [rsp+20h] [rbp-28h]
  unsigned int v7; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (*(_DWORD *)&this->m_shellHookCookie.m_unregisterFunction._Space._Buffer[48] != 0) == (compactOverlayWindowsPresent != 0) )
    return 0LL;
  if ( !compactOverlayWindowsPresent )
  {
    SmartCookie::Unregister((SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[56]);
    return 0LL;
  }
  LOBYTE(a3) = 1;
  v4 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
         (SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[56],
         (IImmersiveShellHookService *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ICompactOverlayManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ICompactOverlayManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil> > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>::ICompactOverlayManager::IUnknown::__vftable,
         a3,
         (HRESULT (__fastcall *)(IImmersiveShellHookService *, unsigned int))this,
         v6,
         v7,
         (CompactOverlayManager *)((char *)this - 64));
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1B2u,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v4);
  return v5;
}
