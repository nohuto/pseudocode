/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x1804477E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  Microsoft::WRL::ComPtr<CSplashScreenUIController> *p_spSplashScreenUI; // rcx

  p_spSplashScreenUI = &this->_spSplashScreenUI;
  if ( p_spSplashScreenUI->ptr_ )
  {
    p_spSplashScreenUI->ptr_->_pElement = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spSplashScreenUI);
  }
  DirectUI::Element::OnDestroy(this);
}
