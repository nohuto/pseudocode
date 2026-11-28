/*
 * XREFs of ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802ADC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802B4BA0 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802B4E48 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::OnColumnClicked(
        IUnknown *this,
        int a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4)
{
  HWND Focus; // rax

  if ( a2 )
  {
    Focus = GetFocus();
    CDefView::_DoColumnDropDownMenu(this - 41, Focus, a3, a4);
  }
  else
  {
    CDefView::_DoColumnClicked((CDefView *)&this[-41], a3);
  }
  return 0LL;
}
