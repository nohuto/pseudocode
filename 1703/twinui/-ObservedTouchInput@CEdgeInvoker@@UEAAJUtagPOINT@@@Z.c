/*
 * XREFs of ?ObservedTouchInput@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x1804B39A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedTouchInput(CEdgeInvoker *this, tagPOINT ptTouch)
{
  (*(void (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcWorkArea.top + 96LL))(
    &this[-1]._rcWorkArea.top,
    ptTouch);
  return 0LL;
}
