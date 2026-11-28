/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_248f47816291c6282dcde6a4b7a0db55_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180544740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_248f47816291c6282dcde6a4b7a0db55_>::Run(
        __int64 a1)
{
  return ViewEventDispatcher::RemovePendingActivation(
           (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 16LL),
           *(_QWORD *)(a1 + 32));
}
