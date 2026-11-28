/*
 * XREFs of ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x180468E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x180468774 (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 */

void __fastcall CCheckSaveLocationTask::v_RunTask(CCheckSaveLocationTask *this)
{
  int v2; // eax

  v2 = CCheckSaveLocationTask::_CheckLocation((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(*((CEventResult **)this + 3), v2);
}
