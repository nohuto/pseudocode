/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804E56C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E4B10 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 */

void __fastcall CSaveLocationsTask::v_RunTask(CSaveLocationsTask *this)
{
  CSaveLocationsTask::_ApplyChanges((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(*((CEventResult **)this + 3), 0);
}
