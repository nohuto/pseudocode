/*
 * XREFs of ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180087410
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18008596C (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_OnViewWindowActive@CDefView@@AEAAJXZ @ 0x180088D18 (-_OnViewWindowActive@CDefView@@AEAAJXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180089B78 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

__int64 __fastcall CDefView::OnFocusChange(CDefView *this, int a2)
{
  CDefView *v3; // rbx

  if ( a2 )
  {
    v3 = (CDefView *)((char *)this - 328);
    if ( (*((_DWORD *)this + 118) & 0x20000) == 0 )
    {
      CDefView::_OnViewWindowActive((CDefView *)((char *)this - 328));
      CDefView::_OnStateChange(v3, 0);
      CDefView::_OnActivate(v3, 2u);
    }
  }
  else
  {
    CDefView::_OnStateChange((CDefView *)((char *)this - 328), 1u);
  }
  return 0LL;
}
