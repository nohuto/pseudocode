/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC
 * Callers:
 *     ??4?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@@@Z @ 0x180077D2C (--4-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@.c)
 *     ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B770 (-SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180097D90 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180097F7C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800995C0 (-SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180099B70 (-SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z @ 0x1803147C0 (--_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadActionsManager@@UEAAPEAXI@Z @ 0x1804782D0 (--_GTouchpadActionsManager@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x180478740 (--_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z.c)
 *     ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x1804798D4 (--_GTouchpadGestureComponent@@UEAAPEAXI@Z.c)
 *     ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180479940 (-UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x18047A0A0 (--_ETouchpadGestureHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(
        Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
