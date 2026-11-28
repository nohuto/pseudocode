/*
 * XREFs of ?StartSecondarySwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1804B39E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::StartSecondarySwipe(CEdgeInvoker *this, unsigned int __formal, tagPOINT pt)
{
  return (*(__int64 (__fastcall **)(int *, tagPOINT))(*(_QWORD *)&this[-1]._rcMonitor.top + 136LL))(
           &this[-1]._rcMonitor.top,
           pt);
}
