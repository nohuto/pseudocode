/*
 * XREFs of ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x180466690
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180465E70 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 */

void __fastcall CCheckLocationIndexedTask::v_RunTask(CEventResult **this)
{
  int v2; // eax

  v2 = CCheckLocationIndexedTask::_CheckLocation((CCheckLocationIndexedTask *)this);
  CEventResult::SignalDone(this[3], v2);
}
