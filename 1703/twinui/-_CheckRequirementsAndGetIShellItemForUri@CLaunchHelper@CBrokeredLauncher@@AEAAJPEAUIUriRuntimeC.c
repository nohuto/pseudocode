/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1801C8F5C (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1801C9C78 (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801CF02C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri,
        const wchar_t *pszScheme,
        IShellItem **ppShellItem)
{
  HRESULT Lpcwstr; // ebx
  const wchar_t *StringRawBuffer; // rax
  int ShellItemForDefaultBrowserForUrl; // eax
  Windows::Internal::String strAbsoluteUri; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::String strHost; // [rsp+38h] [rbp-28h] BYREF
  const wchar_t *pszAbsoluteUri; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *pszHost[3]; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+80h] [rbp+20h] BYREF

  pszHost[1] = (const wchar_t *)-2LL;
  if ( this->_fIsCallerAppContainer )
    Lpcwstr = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
  else
    Lpcwstr = 0;
  if ( Lpcwstr >= 0 )
  {
    strAbsoluteUri._hstring = 0LL;
    Lpcwstr = pUri->get_AbsoluteUri(pUri, (HSTRING__ **)&strAbsoluteUri);
    if ( Lpcwstr >= 0 )
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(&strAbsoluteUri, &pszAbsoluteUri);
      if ( Lpcwstr >= 0 )
      {
        strHost._hstring = 0LL;
        Lpcwstr = pUri->get_Host(pUri, (HSTRING__ **)&strHost);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = Windows::Internal::String::GetLpcwstr(&strHost, pszHost);
          if ( Lpcwstr >= 0 )
          {
            spShellItem.ptr_ = 0LL;
            if ( !this->_pOptions.ptr_
              || StrCmpICW(pszScheme, L"http") && StrCmpICW(pszScheme, L"https")
              || !CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
              ShellItemForDefaultBrowserForUrl = SHCreateItemFromParsingName(
                                                   pszAbsoluteUri,
                                                   0LL,
                                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                   (void **)&spShellItem.ptr_);
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
              StringRawBuffer = WindowsGetStringRawBuffer(strAbsoluteUri._hstring, 0LL);
              ShellItemForDefaultBrowserForUrl = CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                                   this,
                                                   StringRawBuffer,
                                                   pszScheme,
                                                   &spShellItem.ptr_);
            }
            Lpcwstr = ShellItemForDefaultBrowserForUrl;
            if ( ShellItemForDefaultBrowserForUrl >= 0 )
            {
              Lpcwstr = this->_fIsCallerAppContainer
                      ? CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                          this,
                          spShellItem.ptr_,
                          pszAbsoluteUri,
                          pszScheme,
                          pszHost[0])
                      : 0;
              if ( Lpcwstr >= 0 )
                Lpcwstr = spShellItem.ptr_->QueryInterface(
                            spShellItem.ptr_,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)ppShellItem);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
          }
        }
        if ( strHost._hstring )
          WindowsDeleteString(strHost._hstring);
      }
    }
    if ( strAbsoluteUri._hstring )
      WindowsDeleteString(strAbsoluteUri._hstring);
  }
  return (unsigned int)Lpcwstr;
}
