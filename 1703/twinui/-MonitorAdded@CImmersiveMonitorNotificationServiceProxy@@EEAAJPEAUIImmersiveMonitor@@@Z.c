/*
 * XREFs of ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180311B60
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
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1803115A0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded(
        CImmersiveMonitorNotificationServiceProxy *this,
        IImmersiveMonitor *pMonitor)
{
  unsigned int ptr; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v5; // rax
  CImmersiveMonitorNotificationServiceProxy::MonitorAdded::__l5::<lambda_780f29b8d7369380de5c7a3be4b56d6e> v7; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListenerArray; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+80h] [rbp+30h] BYREF

  spMonitor.ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitor);
  spListenerArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
  if ( (int)CGITRegistrationList::GetCallbackArray(
              (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,1>,
              &spListenerArray.ptr_) >= 0 )
  {
    v7.spMonitor.ptr_ = pMonitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7);
    v7.spListenerArray = spListenerArray;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v7.spListenerArray);
    ptr = (unsigned int)this->marshaller_.ptr_;
    v5 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___(&result, &v7);
    Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, ptr, 0, v5->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7.spListenerArray);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v7);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListenerArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return 0LL;
}
