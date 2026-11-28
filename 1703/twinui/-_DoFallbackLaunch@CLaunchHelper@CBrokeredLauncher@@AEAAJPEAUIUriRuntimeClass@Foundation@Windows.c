/*
 * XREFs of ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CDB5C (-SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801D0188 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801D0FD4 (-_IsAllowedFallbackUriScheme@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D1DF4 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1801D3118 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  int Lpcwstr; // ebx
  bool v5; // dl
  HRESULT v6; // eax
  Windows::Internal::String strScheme; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h]
  CBrokeredLauncher::CLaunchHelper::AssocStatus assocStatus; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+70h] [rbp+30h] BYREF
  const wchar_t *pszScheme; // [rsp+78h] [rbp+38h] BYREF

  v9 = -2LL;
  strScheme._hstring = 0LL;
  Lpcwstr = pUri->get_SchemeName(pUri, (HSTRING__ **)&strScheme);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
    if ( Lpcwstr >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsAllowedFallbackUriScheme(pszScheme) )
      {
        Lpcwstr = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEFu);
      }
      if ( Lpcwstr >= 0 )
      {
        Lpcwstr = CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(this, v5);
        if ( Lpcwstr >= 0 )
        {
          spShellItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
          Lpcwstr = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
                      this,
                      pUri,
                      pszScheme,
                      &spShellItem.ptr_);
          if ( Lpcwstr >= 0 )
          {
            Lpcwstr = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                        this,
                        0,
                        spShellItem.ptr_,
                        pszScheme,
                        &assocStatus);
            if ( Lpcwstr >= 0 )
            {
              if ( this->_fDisplayApplicationPicker )
              {
                v6 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, 0, spShellItem.ptr_);
              }
              else if ( this->_fTreatAsUntrusted && assocStatus == DefaultHandlerExists )
              {
                v6 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, 0, spShellItem.ptr_);
              }
              else
              {
                v6 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, spShellItem.ptr_);
              }
              Lpcwstr = v6;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
        }
      }
    }
  }
  if ( strScheme._hstring )
    WindowsDeleteString(strScheme._hstring);
  return (unsigned int)Lpcwstr;
}
