/*
 * XREFs of ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F8750
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803F8770 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::MiracastStateChangeCallback(
        _WNF_STATE_NAME stateName,
        _WNF_STATE_NAME changeStamp,
        _WNF_TYPE_ID *typeID,
        DevicesCharmProjectionManager *pContext,
        _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *pBuffer)
{
  DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
    pContext,
    changeStamp,
    (unsigned int)typeID,
    (_WNF_TYPE_ID *)pContext,
    pBuffer);
  return 0LL;
}
