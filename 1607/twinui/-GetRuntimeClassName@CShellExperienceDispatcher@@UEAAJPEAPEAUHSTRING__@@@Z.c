/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FC2C0
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EACC0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EACD0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetRuntimeClassName(CShellExperienceDispatcher *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, a2);
}
