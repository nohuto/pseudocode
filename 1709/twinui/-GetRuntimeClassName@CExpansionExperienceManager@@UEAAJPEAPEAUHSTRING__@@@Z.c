/*
 * XREFs of ?GetRuntimeClassName@CExpansionExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180257860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExpansionExperienceManager::GetRuntimeClassName(
        CExpansionExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ExpansionExperienceManager", 0x3Cu, runtimeName);
}
