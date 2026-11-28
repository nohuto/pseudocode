/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x1800B0FA0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::ApplicationChangedTask(
    *(BroadcastDVRComponent **)(a1 + 32),
    *(IImmersiveApplication **)(a1 + 16),
    *(IMM_APP_CHANGED *)(a1 + 24));
}
