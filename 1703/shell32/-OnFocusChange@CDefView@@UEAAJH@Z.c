/*
 * XREFs of ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18003C900
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18003E128 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18003ED7C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

__int64 __fastcall CDefView::OnFocusChange(CDefView *this, int a2)
{
  CDefView *v2; // rcx

  v2 = (CDefView *)((char *)this - 328);
  if ( a2 )
    CDefView::_HandleNM_SETFOCUS(v2);
  else
    CDefView::_OnStateChange(v2, 1u);
  return 0LL;
}
