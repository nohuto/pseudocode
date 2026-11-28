/*
 * XREFs of ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x1802EC1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x1802EB560 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802EB5BC (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x1802EE6E0 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x1802EE7CC (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CAllUpViewHost::GetFrameForNavigate(
        CAllUpViewHost *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IAppLayoutItem *pSource,
        unsigned int nNavDir)
{
  bool v8; // zf
  CAllUpViewHost *v9; // rsi
  HRESULT MonitorFrameForFrame; // eax
  __int64 v11; // rbx
  HRESULT MonitorFrameForMonitor; // eax
  MonitorFrame nextFrame; // [rsp+30h] [rbp-40h] BYREF
  MonitorFrame activeFrame; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spNextMonitor; // [rsp+90h] [rbp+20h] BYREF

  result->ptr_ = pSource;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  v8 = *(_QWORD *)&this->_fVisible == 0LL;
  memset(&activeFrame, 0, sizeof(activeFrame));
  if ( !v8
    && this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::ITabletModeChangeListener::IUnknown::__vftable > (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>_vtbl *)1 )
  {
    v9 = (CAllUpViewHost *)((char *)this - 120);
    MonitorFrameForFrame = CAllUpViewHost::_GetMonitorFrameForFrame(
                             (CAllUpViewHost *)((char *)this - 120),
                             (IMultitaskingViewFrame *)pSource,
                             &activeFrame);
    if ( MonitorFrameForFrame >= 0 )
    {
      spNextMonitor.ptr_ = 0LL;
      v11 = *(_QWORD *)&this->_fVisible;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNextMonitor);
      if ( (*(int (__fastcall **)(__int64, bool, IImmersiveMonitor *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))(*(_QWORD *)v11 + 104LL))(
             v11,
             nNavDir == 5,
             activeFrame.spMonitor.ptr_,
             &spNextMonitor) >= 0 )
      {
        memset(&nextFrame, 0, sizeof(nextFrame));
        MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(v9, spNextMonitor.ptr_, &nextFrame);
        if ( MonitorFrameForMonitor >= 0 )
          Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
            (Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *)result,
            &nextFrame.spFrame);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x23Fu,
            "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            MonitorFrameForMonitor);
        MonitorFrame::~MonitorFrame(&nextFrame);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNextMonitor);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x235u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        MonitorFrameForFrame);
    }
  }
  MonitorFrame::~MonitorFrame(&activeFrame);
  return result;
}
