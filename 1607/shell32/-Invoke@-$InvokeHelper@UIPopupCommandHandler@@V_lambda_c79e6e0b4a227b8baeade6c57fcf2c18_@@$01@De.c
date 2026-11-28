/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180357940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_,2>::Invoke(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 16LL) = 0;
  return 0LL;
}
