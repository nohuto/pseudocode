/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x1800B80DC
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B7F38 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180088420 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800B20B0 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B7CB4 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800B8198 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800B83C4 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800B8450 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9A40 (-Release@CDefView@@UEAAKXZ.c)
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
