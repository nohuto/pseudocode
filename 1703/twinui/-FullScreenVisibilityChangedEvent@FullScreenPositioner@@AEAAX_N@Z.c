/*
 * XREFs of ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x180280160
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180280704 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___ @ 0x18027F644 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FullScreenPositioner::FullScreenVisibilityChangedEvent(FullScreenPositioner *this, bool fullScreen)
{
  unsigned int m_visibilityChangedEventContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v5; // rax
  FullScreenPositioner::FullScreenVisibilityChangedEvent::__l5::<lambda_9a93ee57caea2b3e2d042c02cff1fd50> v6; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+60h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+70h] [rbp+20h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  if ( (int)CGITRegistrationList::GetCallbackArray(&this->m_notificationListeners, &listeners.ptr_) >= 0 )
  {
    v6.listeners = listeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v6.listeners);
    v6.fullScreen = fullScreen;
    m_visibilityChangedEventContext = this->m_visibilityChangedEventContext;
    v5 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___(&result, &v6);
    Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, m_visibilityChangedEventContext, 0, v5->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6.listeners);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
}
