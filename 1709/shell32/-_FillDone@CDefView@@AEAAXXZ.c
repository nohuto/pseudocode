/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x180056B44
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800569D4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x180051280 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180056798 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180056BF0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180056DF0 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180056E70 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180058180 (-Release@CDefView@@UEAAKXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18008A190 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 113);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 200) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 79), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 0LL) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 328));
  if ( !*((_DWORD *)this + 283) )
  {
    *((_DWORD *)this + 283) = 1;
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 1);
  }
  SetTimer(*((HWND *)this + 79), 9uLL, 0x3E8u, 0LL);
}
