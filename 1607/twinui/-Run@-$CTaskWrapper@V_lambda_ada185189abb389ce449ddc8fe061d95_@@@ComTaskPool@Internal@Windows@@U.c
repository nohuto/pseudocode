/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_ada185189abb389ce449ddc8fe061d95_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ada185189abb389ce449ddc8fe061d95_>::Run(
        __int64 a1)
{
  BroadcastDVRComponent::GameDVRConfigChangedTask(*(BroadcastDVRComponent **)(a1 + 24), *(_BYTE *)(a1 + 16));
}
