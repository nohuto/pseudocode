/*
 * XREFs of ?GetRuntimeClassName@CMiracastControllerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180257EB0
 * Callers:
 *     ?GetRuntimeClassName@CMiracastControllerExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801052A0 (-GetRuntimeClassName@CMiracastControllerExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMiracastControllerExperienceManager::GetRuntimeClassName(
        CMiracastControllerExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.Shell.Experience.MiracastControllerExperienceManager",
           0x45u,
           runtimeName);
}
