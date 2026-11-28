/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x180447510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x180447EAC (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 */

HRESULT __fastcall CSplashScreenUIController::ImageLoaded(
        CSplashScreenUIController *this,
        int ssit,
        ISharedBitmap *pSharedBitmap)
{
  HRESULT result; // eax
  Microsoft::WRL::ComPtr<ITaskService> *v6; // rbx

  result = 0;
  if ( !this->_spBitmaps[ssit].ptr_ )
  {
    v6 = (Microsoft::WRL::ComPtr<ITaskService> *)(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::ISplashScreenUI::IUnknown::__vftable
                                                + ssit);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 10);
    result = pSharedBitmap->QueryInterface(
               pSharedBitmap,
               &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
               (void **)&v6[10].ptr_);
    if ( result >= 0 )
      return CSplashScreenUIController::_UpdateImage(this);
  }
  return result;
}
