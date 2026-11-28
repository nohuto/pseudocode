/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_bb81e7d87a56f633b918a54073d82a03_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802D8B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_bb81e7d87a56f633b918a54073d82a03_,2>::Invoke(
        __int64 a1,
        __int64 a2)
{
  HWND v4; // rcx

  v4 = **(HWND **)(a1 + 16);
  if ( v4 && EnableWindow(v4, 1) )
    **(_QWORD **)(a1 + 16) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
