/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_67fff51ef85bdb7f782db56f669e2f17_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CC500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_67fff51ef85bdb7f782db56f669e2f17_>::Run(
        __int64 a1)
{
  return SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 24) + 32LL));
}
