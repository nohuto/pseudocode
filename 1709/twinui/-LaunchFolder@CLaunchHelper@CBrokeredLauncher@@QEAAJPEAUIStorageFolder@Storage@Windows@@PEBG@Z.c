/*
 * XREFs of ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801A8388
 * Callers:
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 * Callees:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801AEE50 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801B163C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFolder *pStorageFolder,
        const wchar_t *pszPackageFamilyName)
{
  HRESULT v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    this->_sqmStatus = Success;
    v6 = CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
           this,
           pStorageFolder,
           pszPackageFamilyName);
    if ( v6 < 0 && this->_sqmStatus == Success )
      this->_sqmStatus = NonSecurityFailure;
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, 0LL, v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x42Bu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v7);
  }
  return result;
}
