/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5e3513c216c4aa17901f526f5b36627d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e3513c216c4aa17901f526f5b36627d_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::CompleteInitializationTask(*(struct IIsGameManager ***)(a1 + 16));
}
