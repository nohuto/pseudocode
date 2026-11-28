/*
 * XREFs of ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F83E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F9F3C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x1803FA054 (WPP_SF_SDD_ea_1803FA054.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::InitialMiracastStateCallback(
        _WNF_STATE_NAME stateName,
        unsigned int changeStamp,
        _WNF_TYPE_ID *typeID,
        DevicesCharmProjectionManager *pContext,
        const void *pBuffer)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x31u,
      &typeID->TypeId,
      (const wchar_t *)pBuffer + 2,
      *((_DWORD *)pBuffer + 131),
      *((_DWORD *)pBuffer + 132));
  }
  DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
    pContext,
    (const wchar_t *)pBuffer + 2,
    *((MIRACAST_DISPLAY_DEVICE_STATE *)pBuffer + 131),
    *((MIRACAST_DEVICE_STATUS *)pBuffer + 132));
  return 0LL;
}
