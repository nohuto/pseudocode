/*
 * XREFs of ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x1804E5660
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804E4E44 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 */

void __fastcall CCheckLocationIndexedTask::v_RunTask(CEventResult **this)
{
  int v2; // eax

  v2 = CCheckLocationIndexedTask::_CheckLocation((CCheckLocationIndexedTask *)this);
  CEventResult::SignalDone(this[3], v2);
}
