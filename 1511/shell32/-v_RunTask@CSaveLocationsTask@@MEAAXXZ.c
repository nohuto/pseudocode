/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804E2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E20F4 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 */

void __fastcall CSaveLocationsTask::v_RunTask(CSaveLocationsTask *this)
{
  CSaveLocationsTask::_ApplyChanges((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(*((CEventResult **)this + 3), 0);
}
