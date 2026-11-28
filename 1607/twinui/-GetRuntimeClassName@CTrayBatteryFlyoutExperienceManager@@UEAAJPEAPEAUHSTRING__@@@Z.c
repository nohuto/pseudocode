/*
 * XREFs of ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803603A0
 * Callers:
 *     ?GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E2200 (-GetRuntimeClassName@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::GetRuntimeClassName(
        CTrayBatteryFlyoutExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.Shell.Experience.TrayBatteryFlyoutExperienceManager",
           0x44u,
           a2);
}
