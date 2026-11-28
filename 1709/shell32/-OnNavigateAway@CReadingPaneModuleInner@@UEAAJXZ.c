/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800087A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x180005AB4 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  IUnknown **v2; // rcx

  v2 = (IUnknown **)*((_QWORD *)this + 3);
  if ( v2 )
    CReadingPaneModuleHost::NavigateAway(v2);
  *((_QWORD *)this + 5) = 0LL;
  return 0LL;
}
