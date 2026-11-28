/*
 * XREFs of ??_ECSplashScreenElement@@UEAAPEAXI@Z @ 0x18040AA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CSplashScreenElement *__fastcall CSplashScreenElement::`vector deleting destructor'(
        CSplashScreenElement *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSplashScreenUI);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
