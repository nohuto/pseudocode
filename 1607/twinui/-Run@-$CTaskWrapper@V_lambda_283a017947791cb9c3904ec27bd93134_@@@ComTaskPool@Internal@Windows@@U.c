/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_283a017947791cb9c3904ec27bd93134_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::OnMessageTask(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
}
