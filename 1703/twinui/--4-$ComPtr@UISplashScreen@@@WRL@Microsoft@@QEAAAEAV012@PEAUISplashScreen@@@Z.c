/*
 * XREFs of ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18000B860
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18000C4E0 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FD8C (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ISplashScreen> *__fastcall Microsoft::WRL::ComPtr<ISplashScreen>::operator=(
        Microsoft::WRL::ComPtr<ISplashScreen> *this,
        ISplashScreen *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    v5.ptr_ = (IAppLayoutItem *)other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((Microsoft::WRL::ComPtr<ISplashScreen> *)&v5);
  }
  return this;
}
