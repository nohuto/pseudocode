/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180132F24 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180133080 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1801351A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x18053DBAC (--_GTouchpadGestureComponent@@UEAAPEAXI@Z.c)
 *     ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x18053E770 (--_ETouchpadGestureInputProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
