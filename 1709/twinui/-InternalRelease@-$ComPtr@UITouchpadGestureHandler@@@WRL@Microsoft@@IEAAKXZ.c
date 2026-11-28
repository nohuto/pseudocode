/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180095B78
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800930A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800958EC (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180095A38 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x180440344 (--_GTouchpadGestureComponent@@UEAAPEAXI@Z.c)
 *     ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x1804413C0 (--_ETouchpadGestureInputProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(
        Microsoft::WRL::ComPtr<ITouchpadGestureHandler> *this)
{
  unsigned int result; // eax
  ITouchpadGestureHandler *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopForegroundPolicy> *)ptr);
    else
      return Release();
  }
  return result;
}
