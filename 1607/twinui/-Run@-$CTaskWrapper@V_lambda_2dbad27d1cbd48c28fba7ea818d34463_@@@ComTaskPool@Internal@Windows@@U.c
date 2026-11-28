/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801A87C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2dbad27d1cbd48c28fba7ea818d34463_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::GameDVREnabledChangedTask(*(BroadcastDVRComponent **)(a1 + 16));
}
