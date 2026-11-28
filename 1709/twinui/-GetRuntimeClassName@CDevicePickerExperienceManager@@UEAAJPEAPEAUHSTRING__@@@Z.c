/*
 * XREFs of ?GetRuntimeClassName@CDevicePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802448A0
 * Callers:
 *     ?GetRuntimeClassName@CDevicePickerExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180104A60 (-GetRuntimeClassName@CDevicePickerExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicePickerExperienceManager::GetRuntimeClassName(
        CDevicePickerExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DevicePickerExperienceManager", 0x3Fu, runtimeName);
}
