/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180243300
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180104960 (-GetRuntimeClassName@CDevicesFlowExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::GetRuntimeClassName(
        CDevicesFlowExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, runtimeName);
}
