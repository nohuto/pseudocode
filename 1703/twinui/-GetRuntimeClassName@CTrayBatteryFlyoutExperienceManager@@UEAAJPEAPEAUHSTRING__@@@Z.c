/*
 * XREFs of ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180261D70
 * Callers:
 *     ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012FF20 (-GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::GetRuntimeClassName(
        CTrayBatteryFlyoutExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.Shell.Experience.TrayBatteryFlyoutExperienceManager",
           0x44u,
           runtimeName);
}
