/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800B2D20
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800BAC4C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B48A4 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800B890C (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  __int64 v4; // rdx
  CDefView *v5; // rbx

  v4 = 1LL;
  v5 = (CDefView *)((char *)this - 328);
  if ( a2 )
    v4 = 3LL;
  CDefView::_OnContentsChanged(v5, v4);
  *((_DWORD *)this + 197) = 0;
  CDefView::_SelectDelaySelectedItems(v5, 1);
  return 0LL;
}
