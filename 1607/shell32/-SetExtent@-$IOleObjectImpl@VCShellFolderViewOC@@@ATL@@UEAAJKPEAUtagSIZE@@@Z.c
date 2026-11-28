/*
 * XREFs of ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z @ 0x1804C22D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetExtent(__int64 a1, int a2, struct tagSIZE *a3)
{
  __int64 v4; // rcx

  v4 = 0LL;
  if ( a1 )
    v4 = a1 - 264;
  return ATL::CComControlBase::IOleObject_SetExtent((ATL::CComControlBase *)(v4 + 64), a2, a3);
}
