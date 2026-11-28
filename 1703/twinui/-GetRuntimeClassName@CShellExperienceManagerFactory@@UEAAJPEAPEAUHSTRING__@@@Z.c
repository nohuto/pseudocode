/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18025E700
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012F9B0 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, runtimeName);
}
