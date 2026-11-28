/*
 * XREFs of ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1801A2C60
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18000D4D0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppID(
        CHostedApplicationActivationManager *this,
        const tagRECT *prcPosition,
        const wchar_t *pszAppID,
        wchar_t *pszContractID,
        IUnknown *punkActivatedEventArgs,
        IHostedApplicationFrameWindow **ppFrame)
{
  return CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
           this,
           AOI_NONE,
           prcPosition,
           pszAppID,
           pszContractID,
           punkActivatedEventArgs,
           ppFrame);
}
