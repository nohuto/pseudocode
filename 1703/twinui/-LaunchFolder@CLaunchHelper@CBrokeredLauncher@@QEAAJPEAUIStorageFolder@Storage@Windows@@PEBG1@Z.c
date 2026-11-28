/*
 * XREFs of ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801CABAC
 * Callers:
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 * Callees:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801D070C (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801D0BEC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801D2A30 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

HRESULT __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFolder *pStorageFolder,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *a4)
{
  HRESULT result; // eax
  HRESULT v8; // eax

  result = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( result >= 0 )
  {
    this->_sqmStatus = Success;
    v8 = CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
           this,
           pStorageFolder,
           pszPackageFamilyName);
    if ( v8 < 0 && this->_sqmStatus == Success )
      this->_sqmStatus = NonSecurityFailure;
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, 0LL, v8);
    return 0;
  }
  return result;
}
