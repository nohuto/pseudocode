/*
 * XREFs of _lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_ @ 0x18040B310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(a2, a2 + 56, a2 + 64);
}
