/*
 * XREFs of _lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_ @ 0x1802FE1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *Context,
        _TP_WORK *__p3)
{
  wil::details::AsyncEventInvocationPolicy<1>::HandleAsyncEventInvoke(
    (wil::details::AsyncEventInvocationPolicy<1> *)Context,
    (wil::srwlock *)Context + 7,
    (wil::details::AsyncEventWorkQueue *)Context + 4);
}
