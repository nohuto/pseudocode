/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FC2E0
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EACE0 (-GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetRuntimeClassName(
        CShellExperienceViewStateChangedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceViewStateChangedEventArgs",
           0x4Au,
           a2);
}
