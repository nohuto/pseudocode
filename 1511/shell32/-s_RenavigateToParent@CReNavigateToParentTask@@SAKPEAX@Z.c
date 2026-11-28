/*
 * XREFs of ?s_RenavigateToParent@CReNavigateToParentTask@@SAKPEAX@Z @ 0x180517020
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ??_GCReNavigateToParentTask@@QEAAPEAXI@Z @ 0x180516678 (--_GCReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8 (-_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ.c)
 */

__int64 __fastcall CReNavigateToParentTask::s_RenavigateToParent(LPCITEMIDLIST *this)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CReNavigateToParentTask::_RenavigateToParent(this);
    if ( !v2 )
      CoUninitialize();
  }
  if ( this )
    CReNavigateToParentTask::`scalar deleting destructor'((CReNavigateToParentTask *)this);
  return 0LL;
}
