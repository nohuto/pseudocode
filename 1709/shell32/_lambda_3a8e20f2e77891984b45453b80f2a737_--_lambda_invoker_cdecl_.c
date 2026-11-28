/*
 * XREFs of _lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_ @ 0x18010BE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  wil::details::EnabledStateManager::OnTimer(a2);
}
