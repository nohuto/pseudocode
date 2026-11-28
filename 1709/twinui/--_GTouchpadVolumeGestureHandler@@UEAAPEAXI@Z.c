/*
 * XREFs of ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x18043F160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800713BC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

TouchpadVolumeGestureHandler *__fastcall TouchpadVolumeGestureHandler::`scalar deleting destructor'(
        TouchpadVolumeGestureHandler *this,
        char a2)
{
  IAudioFlyoutController *ptr; // rcx

  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_settingsManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_audioEndpointVolume);
  ptr = this->m_audioFlyoutController.ptr_;
  if ( ptr )
  {
    this->m_audioFlyoutController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
