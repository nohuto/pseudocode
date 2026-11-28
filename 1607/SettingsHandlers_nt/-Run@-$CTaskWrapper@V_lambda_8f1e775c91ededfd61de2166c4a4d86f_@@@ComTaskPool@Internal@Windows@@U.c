/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8f1e775c91ededfd61de2166c4a4d86f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180238A30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802E0FAC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f1e775c91ededfd61de2166c4a4d86f_>::Run(
        __int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 202LL) = CreativeFramework::Policy::IsPlacementPolicyAllowed(1LL);
  result = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(result + 203) = 1;
  return result;
}
