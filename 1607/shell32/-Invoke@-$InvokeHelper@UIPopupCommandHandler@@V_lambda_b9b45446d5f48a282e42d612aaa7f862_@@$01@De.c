/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_b9b45446d5f48a282e42d612aaa7f862_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18057EE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_b9b45446d5f48a282e42d612aaa7f862_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // eax
  _DWORD *v6; // rdx

  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 32LL))(a3, *(_QWORD *)(a1 + 16) + 12LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD **)(a1 + 16);
    if ( v6[3] == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 32LL) + 4LL * *(unsigned int *)(*(_QWORD *)v6 + 48LL)) )
      v6[2] = -2147023673;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
