/*
 * XREFs of ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801A7EA4
 * Callers:
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 * Callees:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801AD46C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801AEE50 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFile *pStorageFile,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszPsmKey)
{
  const char *v8; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
      this,
      pStorageFile,
      pszPackageFamilyName,
      pszPsmKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x423u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
