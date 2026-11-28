/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_d838e472a86289f86eb0de5f3333b8bf_::operator() @ 0x1801A2D54 (_lambda_d838e472a86289f86eb0de5f3333b8bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801AEE50 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801B163C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri)
{
  HRESULT v4; // eax
  HRESULT Lpcwstr; // eax
  HRESULT v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  Windows::Internal::String strScheme; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *pszScheme; // [rsp+58h] [rbp+20h] BYREF

  v10 = -2LL;
  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    strScheme._hstring = 0LL;
    v4 = pUri->get_SchemeName(pUri, (HSTRING__ **)&strScheme);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x432u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &pszScheme);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x435u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
    this->_sqmStatus = Success;
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    v6 = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
           this,
           pUri,
           pszScheme,
           &spShellItem.ptr_);
    if ( v6 < 0
      || (v6 = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, spShellItem.ptr_, pszScheme), v6 < 0) )
    {
      if ( this->_sqmStatus == Success )
        this->_sqmStatus = NonSecurityFailure;
    }
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, pszScheme, v6);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x446u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    if ( strScheme._hstring )
      WindowsDeleteString(strScheme._hstring);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x448u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
