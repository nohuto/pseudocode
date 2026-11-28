/*
 * XREFs of ?StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800CDBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1801EDE40 (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 */

__int64 __fastcall BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback(
        _WNF_STATE_NAME stateName,
        unsigned int changeStamp,
        _WNF_TYPE_ID *typeId,
        BroadcastDVRComponent *pCallbackContext,
        _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *pBuffer,
        unsigned int cbBuffer)
{
  if ( cbBuffer >= 0x214 )
    BroadcastDVRComponent::DisplayStateChangeWNFCallback(pCallbackContext, pBuffer);
  return 0LL;
}
