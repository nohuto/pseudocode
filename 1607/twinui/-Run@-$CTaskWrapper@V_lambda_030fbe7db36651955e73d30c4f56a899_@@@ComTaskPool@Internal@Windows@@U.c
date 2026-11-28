/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_030fbe7db36651955e73d30c4f56a899_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_030fbe7db36651955e73d30c4f56a899_>::Run(
        __int64 a1)
{
  return Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_37b7024c1f416a3e1a7756bb4796c9e0_>(
           (volatile int *)(*(_QWORD *)(a1 + 16) + 616LL),
           *(_QWORD *)(a1 + 24));
}
