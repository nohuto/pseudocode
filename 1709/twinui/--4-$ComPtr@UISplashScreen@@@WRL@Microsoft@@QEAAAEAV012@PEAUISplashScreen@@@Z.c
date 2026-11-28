/*
 * XREFs of ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18040BCB0
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18040C060 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AA5EC (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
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
