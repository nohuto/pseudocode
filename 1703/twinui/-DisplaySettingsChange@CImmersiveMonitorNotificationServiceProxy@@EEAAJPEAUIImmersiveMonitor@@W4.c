/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180311A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18031155C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange(
        CImmersiveMonitorNotificationServiceProxy *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  unsigned int ptr; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v7; // rax
  CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange::__l5::<lambda_750f124b604ae55fb2cffcbccc93b8a4> v9; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListenerArray; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+88h] [rbp+38h] BYREF

  spMonitor.ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitor);
  spListenerArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
  if ( (int)CGITRegistrationList::GetCallbackArray(
              (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,1>,
              &spListenerArray.ptr_) >= 0 )
  {
    v9.spMonitor.ptr_ = pMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
    v9.spListenerArray = spListenerArray;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v9.spListenerArray);
    v9.changeFlags = changeFlags;
    ptr = (unsigned int)this->marshaller_.ptr_;
    v7 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___(&result, &v9);
    Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, ptr, 0, v7->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9.spListenerArray);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return 0LL;
}
