/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801826C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::ApplicationChangedTask(
    *(_QWORD *)(a1 + 32),
    *(struct IImmersiveApplication **)(a1 + 16),
    *(unsigned int *)(a1 + 24));
}
