/*
 * XREFs of ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CA68C
 * Callers:
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 * Callees:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801D070C (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 */

HRESULT __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFile *pStorageFile,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszPsmKey)
{
  HRESULT result; // eax

  result = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( result >= 0 )
    return CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
             this,
             pStorageFile,
             pszPackageFamilyName,
             pszPsmKey);
  return result;
}
