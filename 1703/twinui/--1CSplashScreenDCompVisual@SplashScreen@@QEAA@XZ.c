/*
 * XREFs of ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1804D3148
 * Callers:
 *     ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x18038A1F4 (--1-$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U-$default_delete@VCSplashScreenDCompVis.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18038A21C (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18038A70C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18030FAE8 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        bool a2)
{
  std::_Ref_count_base *Rep; // rcx
  std::_Ref_count_base *v4; // rcx

  CancelPendingComTaskPoolTasks(this->_taskPoolContext, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_imageLoader._dCompDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_imageLoader._d2d1DeviceContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_imageLoader);
  Rep = this->_layout._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  v4 = this->_config._Rep;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_bitmap);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_iconVisual);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_backgroundVisual);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rootVisual);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_dcompDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_d2d1DeviceContext);
  std::wstring::_Tidy(&this->_appId, 1, 0LL);
}
