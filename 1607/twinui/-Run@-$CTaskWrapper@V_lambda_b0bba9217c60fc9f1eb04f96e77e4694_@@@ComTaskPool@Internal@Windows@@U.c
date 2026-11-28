/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b0bba9217c60fc9f1eb04f96e77e4694_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b0bba9217c60fc9f1eb04f96e77e4694_>::Run(
        __int64 a1,
        bool a2)
{
  BroadcastDVRComponent::RefreshGameListsTask(*(BroadcastDVRComponent **)(a1 + 16), a2);
}
