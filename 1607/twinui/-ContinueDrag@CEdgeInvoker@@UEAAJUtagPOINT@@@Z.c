/*
 * XREFs of ?ContinueDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18057CA00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ContinueDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(__int64 (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 3) + 112LL))((char *)this - 24, a2);
}
