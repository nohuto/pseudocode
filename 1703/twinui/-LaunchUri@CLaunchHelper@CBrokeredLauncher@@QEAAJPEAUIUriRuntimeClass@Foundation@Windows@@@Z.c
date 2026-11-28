/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CAE40
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_74260a41db067705653f506b2f99db63_::operator() @ 0x1801C4DAC (_lambda_74260a41db067705653f506b2f99db63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801D070C (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801D2A30 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  HRESULT Properties; // ebx
  Windows::Internal::String strScheme; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *pszScheme; // [rsp+58h] [rbp+20h] BYREF

  v7 = -2LL;
  Properties = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( Properties >= 0 )
  {
    strScheme._hstring = 0LL;
    Properties = pUri->get_SchemeName(pUri, (HSTRING__ **)&strScheme);
    if ( Properties >= 0 )
    {
      Properties = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
      if ( Properties >= 0 )
      {
        this->_sqmStatus = Success;
        spShellItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
        Properties = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
                       this,
                       pUri,
                       pszScheme,
                       &spShellItem.ptr_);
        if ( Properties < 0
          || (Properties = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, spShellItem.ptr_, pszScheme),
              Properties < 0) )
        {
          if ( this->_sqmStatus == Success )
            this->_sqmStatus = NonSecurityFailure;
        }
        CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, pszScheme, Properties);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
      }
    }
    if ( strScheme._hstring )
      WindowsDeleteString(strScheme._hstring);
  }
  return (unsigned int)Properties;
}
