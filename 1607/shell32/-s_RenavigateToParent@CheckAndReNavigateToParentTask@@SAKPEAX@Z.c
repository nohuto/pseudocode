/*
 * XREFs of ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x1804FABE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x1804F9E58 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1804FAA30 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::s_RenavigateToParent(LPCITEMIDLIST *this)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CheckAndReNavigateToParentTask::_RenavigateToParent(this);
    if ( !v2 )
      CoUninitialize();
  }
  if ( this )
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)this);
  return 0LL;
}
