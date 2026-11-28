/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180164180
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FCD10 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FCD20 (-GetRuntimeClassName@CShellExperienceDispatcher@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800FCD30 (-GetRuntimeClassName@CShellExperienceDispatcher@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetRuntimeClassName(
        CShellExperienceDispatcher *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, runtimeName);
}
