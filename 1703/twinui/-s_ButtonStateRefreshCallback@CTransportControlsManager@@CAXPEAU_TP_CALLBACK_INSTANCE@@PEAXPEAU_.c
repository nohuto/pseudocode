/*
 * XREFs of ?s_ButtonStateRefreshCallback@CTransportControlsManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804A76B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTransportControlsManager::s_ButtonStateRefreshCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        HWND *pvContext,
        _TP_TIMER *ptpTimer)
{
  SetThreadpoolTimer(ptpTimer, 0LL, 0, 0);
  PostMessageW(*pvContext, 0x405u, 0LL, 0LL);
}
