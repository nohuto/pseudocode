/*
 * XREFs of ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x1802648D0
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___ @ 0x1802640F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall FullScreenPositioner::FullScreenVisibilityChangedEvent(FullScreenPositioner *this, bool fullScreen)
{
  Windows::Internal::TaskOptions v4; // edx
  Windows::Internal::TaskApartment v5; // ecx
  FullScreenPositioner::FullScreenVisibilityChangedEvent::__l5::<lambda_9a93ee57caea2b3e2d042c02cff1fd50> v6[2]; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+50h] [rbp+8h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  if ( (int)CGITRegistrationList::GetCallbackArray(&this->m_notificationListeners, &listeners.ptr_) >= 0 )
  {
    v6[0].listeners = listeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v6[0].listeners);
    v6[0].fullScreen = fullScreen;
    Windows::Internal::ComTaskPool::QueueTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___(
      v5,
      v4,
      this->m_visibilityChangedEventContext,
      v6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6[0].listeners);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
}
