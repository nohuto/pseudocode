/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180271960
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801306E0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801306F0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, runtimeName);
}
