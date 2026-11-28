/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1805D2680
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180279130 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     sub_1805D24CC @ 0x1805D24CC (sub_1805D24CC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_ec24d6b15f67b461fb5ed25a511c04b2_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1805D24CC(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
