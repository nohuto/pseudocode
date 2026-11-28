/*
 * XREFs of ??1CDCompVisualImageLoader@ImageLoaders@@QEAA@XZ @ 0x18049AB3C
 * Callers:
 *     _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$9 @ 0x18049AAFB (_SplashScreen--CSplashScreenDCompVisual--CSplashScreenDCompVisual_--_1_--dtor$9.c)
 *     _SplashScreen::CSplashScreenDCompVisual::_CSplashScreenDCompVisual_::_1_::dtor$9 @ 0x18049ACAA (_SplashScreen--CSplashScreenDCompVisual--_CSplashScreenDCompVisual_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImageLoaders::CDCompVisualImageLoader::~CDCompVisualImageLoader(
        ImageLoaders::CDCompVisualImageLoader *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_dCompDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_d2d1DeviceContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
