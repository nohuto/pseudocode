/*
 * XREFs of ?CommitDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18057C930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::CommitDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(__int64 (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 3) + 120LL))((char *)this - 24, a2);
}
