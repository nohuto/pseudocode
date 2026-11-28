/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@UEAAJJ@Z @ 0x180175180
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_e06f31f306e1f92e5da87b2d7004ab51_>::Invoke(__int64 a1)
{
  ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(*(RTL_SRWLOCK **)(a1 + 48));
  return 0LL;
}
