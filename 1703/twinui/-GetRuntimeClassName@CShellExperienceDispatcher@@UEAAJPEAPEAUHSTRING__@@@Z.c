/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018CFE0
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801283B0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801283C0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801283D0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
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
