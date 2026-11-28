/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180544730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_>::Run(
        __int64 a1)
{
  ViewEventDispatcher::_FlushRemovedPendingActivations(*(ViewEventDispatcher **)(a1 + 16));
}
