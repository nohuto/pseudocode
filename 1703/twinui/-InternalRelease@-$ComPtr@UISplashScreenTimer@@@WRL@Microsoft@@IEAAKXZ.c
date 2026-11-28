/*
 * XREFs of ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BE2C
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x18000D174 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18000D380 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18000D904 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ??1?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x180189380 (--1-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18038A21C (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18038CBFC (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18038CC40 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 *     ?OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ @ 0x18038CD40 (-OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(
        Microsoft::WRL::ComPtr<ISplashScreenTimer> *this)
{
  unsigned int result; // eax
  ISplashScreenTimer *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopGestureHandlerPrivate,IVirtualDesktopGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
