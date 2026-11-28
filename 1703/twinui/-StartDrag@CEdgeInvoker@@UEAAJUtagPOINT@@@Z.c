/*
 * XREFs of ?StartDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x1804B39C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::StartDrag(CEdgeInvoker *this, tagPOINT pt)
{
  return (*(__int64 (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcWorkArea.top + 104LL))(
           &this[-1]._rcWorkArea.top,
           pt);
}
