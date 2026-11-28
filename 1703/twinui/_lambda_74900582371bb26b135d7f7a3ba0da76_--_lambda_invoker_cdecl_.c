/*
 * XREFs of _lambda_74900582371bb26b135d7f7a3ba0da76_::_lambda_invoker_cdecl_ @ 0x18019EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1801A052C (-OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_74900582371bb26b135d7f7a3ba0da76_::_lambda_invoker_cdecl_(
        __WIL__WNF_STATE_NAME __p1,
        unsigned int __p2,
        __WIL__WNF_TYPE_ID *__p3,
        wil::details::FeatureStateManager *context)
{
  wil::details::FeatureStateManager::OnStateChange(context);
  return 0LL;
}
