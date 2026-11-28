/*
 * XREFs of ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180056FA8
 * Callers:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180056EB0 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1801BECD0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1801CCF30 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1801CDF34 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180050F8C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800534D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetArrangeMode(CDefView *a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)CDefView::_IsViewStacked(a1) )
    return 2;
  else
    return CDefView::IsGroupView((CDefView *)(v1 + 400)) != 0;
}
