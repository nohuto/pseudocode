/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnGameBarInitCompleteTask(
    *(BroadcastDVRComponent **)(a1 + 32),
    *(HWND *)(a1 + 16),
    *(_DWORD *)(a1 + 24));
}
