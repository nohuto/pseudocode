/*
 * XREFs of ?ContinueDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18047D110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::ContinueDrag(CEdgeInvoker *this, tagPOINT pt)
{
  return (*(__int64 (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.bottom + 112LL))(
           &this[-1]._rcMonitor.bottom,
           pt);
}
