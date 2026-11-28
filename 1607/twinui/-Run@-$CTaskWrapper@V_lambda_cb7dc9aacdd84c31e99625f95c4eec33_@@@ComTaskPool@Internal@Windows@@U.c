/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cb7dc9aacdd84c31e99625f95c4eec33_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnShellHookMessageTask(*(BroadcastDVRComponent **)(a1 + 24), *(_WORD *)(a1 + 16));
}
