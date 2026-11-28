/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932__1__1_::Invoke @ 0x180407980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932__1__1_::Invoke(
        IPopupWindow *arg1,
        __int64 a2)
{
  (*((void (__fastcall **)(IPopupWindow_vtbl *, IPopupWindow_vtbl *, IPopupWindow_vtbl *))arg1[2].QueryInterface + 49))(
    arg1[2].__vftable,
    arg1[4].__vftable,
    arg1[3].__vftable);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0LL);
  return 0LL;
}
