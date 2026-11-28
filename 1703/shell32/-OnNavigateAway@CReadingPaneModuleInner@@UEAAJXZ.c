/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18000D2D0 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 3);
  if ( v2 )
    CReadingPaneModuleHost::NavigateAway(v2);
  *((_QWORD *)this + 5) = 0LL;
  return 0LL;
}
