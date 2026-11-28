/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x1804A712C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1804A3DB0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1804A71E8 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804A7E24 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(
        CTransportControlsManager *this,
        const wchar_t *pszAppId,
        tagSIZE sizeDesired,
        unsigned int a4)
{
  unsigned int v7; // edx
  int AppLogoImageStream; // edi
  unsigned int v9; // r9d
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+20h] [rbp-18h] BYREF

  spUntrustedStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszAppId, v7, &spUntrustedStream.ptr_);
  if ( AppLogoImageStream < 0 )
    PostMessageW(this->_hwnd, 0x407u, 0LL, 0LL);
  else
    AppLogoImageStream = CTransportControlsManager::_SanitizeImageStream(this, spUntrustedStream.ptr_, sizeDesired, v9);
  if ( AppLogoImageStream < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      AppLogoImageStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
  return (unsigned int)AppLogoImageStream;
}
