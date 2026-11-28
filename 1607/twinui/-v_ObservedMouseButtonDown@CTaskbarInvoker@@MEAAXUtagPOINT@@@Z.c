/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000AAF0
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18000B0F0 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000ABA4 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, struct tagPOINT a2)
{
  void (__fastcall *v3)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64); // rax

  if ( *((_BYTE *)this + 64) && !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
  {
    v3 = *(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL);
    if ( (char *)v3 == (char *)CTaskbarInvoker::v_Invoke )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CTaskbarInvoker::v_Invoke)(this, 0LL, a2, 1LL);
    else
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v3)(this, 0LL, a2, 1LL);
  }
}
