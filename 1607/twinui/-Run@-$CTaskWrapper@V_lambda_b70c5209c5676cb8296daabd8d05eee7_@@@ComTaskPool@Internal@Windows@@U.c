/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b70c5209c5676cb8296daabd8d05eee7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b70c5209c5676cb8296daabd8d05eee7_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::ProcessCommandTask(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
}
