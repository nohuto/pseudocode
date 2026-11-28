/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_ef26dee21aeac91685b7d7242343189e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ef26dee21aeac91685b7d7242343189e_>::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(*(_QWORD *)(a1 + 16));
}
