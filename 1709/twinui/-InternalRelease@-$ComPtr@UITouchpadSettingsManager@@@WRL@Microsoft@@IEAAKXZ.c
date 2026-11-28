/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800713BC
 * Callers:
 *     ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006EDC0 (-SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EE20 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@@@Z @ 0x1800713EC (--4-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@.c)
 *     ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x180073790 (-SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007F250 (-SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x18009315C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ??_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z @ 0x1802E7860 (--_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadActionsManager@@UEAAPEAXI@Z @ 0x18043ECF0 (--_GTouchpadActionsManager@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x18043F160 (--_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x180440344 (--_GTouchpadGestureComponent@@UEAAPEAXI@Z.c)
 *     ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804403B0 (-UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180440B10 (--_ETouchpadGestureHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(
        Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      return Release();
  }
  return result;
}
