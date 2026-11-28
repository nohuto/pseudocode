/*
 * XREFs of ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x180447A08
 * Callers:
 *     wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1804469BC (wil--ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180446738 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateSplashScreenUIController(
        HWND__ *hwndHost,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *spConfiguration,
        SPLASHSCREEN_IMAGE_TYPE imageType,
        bool fSetWindowTitle,
        ISplashScreenUI **ppSplashScreenUI)
{
  ISplashScreenUI **v6; // rdi
  int v7; // ebx
  ISplashScreenUI **v8; // rcx
  HWND__ *v10; // [rsp+40h] [rbp+8h] BYREF
  SPLASHSCREEN_IMAGE_TYPE v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = imageType;
  v10 = hwndHost;
  v6 = ppSplashScreenUI;
  *ppSplashScreenUI = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (Microsoft::WRL::ComPtr<CSplashScreenUIController> *)&ppSplashScreenUI,
    &v10,
    &v11,
    spConfiguration);
  if ( ppSplashScreenUI )
  {
    v7 = CSplashScreenUIController::Init((CSplashScreenUIController *)ppSplashScreenUI, fSetWindowTitle);
    if ( v7 >= 0 )
    {
      v8 = ppSplashScreenUI;
      ppSplashScreenUI = 0LL;
      *v6 = (ISplashScreenUI *)v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppSplashScreenUI);
  return (unsigned int)v7;
}
