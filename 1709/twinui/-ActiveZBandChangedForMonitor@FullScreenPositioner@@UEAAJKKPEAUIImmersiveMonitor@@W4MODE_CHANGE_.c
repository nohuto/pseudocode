/*
 * XREFs of ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004C110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180032A40 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::ActiveZBandChangedForMonitor(
        FullScreenPositioner *this,
        unsigned int __formal,
        unsigned int zbidNew,
        IImmersiveMonitor *monitor,
        MODE_CHANGE_REASON reason)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  __int64 (__fastcall *v8)(CImmersiveMonitor *, IImmersiveMonitor *, int *); // rax
  int v9; // eax
  bool v10; // bl
  IApplicationView *celemCapacity; // rdx
  HWND ForegroundWindow; // rsi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]
  int equal; // [rsp+40h] [rbp+8h] BYREF

  v16 = -2LL;
  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::IShellPositionerViewHandoff::IUnknown::__vftable)
    && monitor )
  {
    parrayT = this->_rgPublish._parrayT;
    v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *, IImmersiveMonitor *, int *))(*(_QWORD *)&parrayT->guidService.Data1
                                                                                   + 96LL);
    v9 = v8 == CImmersiveMonitor::IsEqual
       ? CImmersiveMonitor::IsEqual((CImmersiveMonitor *)parrayT, monitor, &equal)
       : v8((CImmersiveMonitor *)parrayT, monitor, &equal);
    if ( v9 >= 0 && zbidNew == 1 && equal )
    {
      v10 = reason != MCR_MONITORCHANGE;
      if ( reason == MCR_MONITORCHANGE )
      {
        view.ptr_ = 0LL;
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow )
        {
          parray = this->_rgPublish._parray;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, HWND, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)&parray->guidService.Data1 + 48LL))(
            parray,
            ForegroundWindow,
            &view);
        }
        v10 = SHIsSameObject_4(view.ptr_, (IUnknown *)this->_rgPublish._celemCapacity) == 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      }
      if ( v10 )
      {
        celemCapacity = (IApplicationView *)this->_rgPublish._celemCapacity;
        if ( celemCapacity )
        {
          FullScreenPositioner::PositionView((FullScreenPositioner *)((char *)this - 112), celemCapacity, TraceLogging);
          FullScreenPositioner::SetVisibleView((FullScreenPositioner *)((char *)this - 112), 0LL);
        }
      }
    }
  }
  return 0LL;
}
