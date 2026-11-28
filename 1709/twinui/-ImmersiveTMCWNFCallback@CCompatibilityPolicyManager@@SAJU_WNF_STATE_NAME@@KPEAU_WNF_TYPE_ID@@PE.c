/*
 * XREFs of ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B7440
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800514BC (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ImmersiveTMCWNFCallback(
        _WNF_STATE_NAME stateName,
        unsigned int changeStamp,
        _WNF_TYPE_ID *typeId,
        CCompatibilityPolicyManager *pvCallbackContext,
        int *pvBuffer,
        unsigned int cbBuffer)
{
  if ( pvBuffer && cbBuffer == 4 )
    CCompatibilityPolicyManager::_HandleTabletModeChanged(pvCallbackContext, *pvBuffer);
  return 0LL;
}
