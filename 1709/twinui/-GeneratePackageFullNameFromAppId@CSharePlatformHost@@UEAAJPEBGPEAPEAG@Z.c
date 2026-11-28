/*
 * XREFs of ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803B6870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePlatformHost::GeneratePackageFullNameFromAppId(
        CSharePlatformHost *this,
        const wchar_t *appId,
        wchar_t **appPackageFullName)
{
  return CallerIdentity::GetPackageFullNameFromAppId(appId, appPackageFullName);
}
