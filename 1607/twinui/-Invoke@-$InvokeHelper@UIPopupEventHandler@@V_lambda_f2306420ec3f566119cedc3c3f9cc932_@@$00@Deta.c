/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x1804F0950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f2306420ec3f566119cedc3c3f9cc932_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 392LL))(
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 32),
    *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0LL);
  return 0LL;
}
