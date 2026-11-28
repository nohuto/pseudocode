/*
 * XREFs of ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18005CBE4
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180059BA4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18005BAFC (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18005BC2C (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005CE98 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B4B68 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_StartListViewDoneEvent(HWND *this)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( ((_DWORD)this[105] & 0x1000) == 0 )
  {
    GetClientRect(this[103], &Rect);
    if ( Rect.right != Rect.left && Rect.bottom != Rect.top && (GetWindowLongW(this[103], -16) & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 210) |= 0x1000u;
      TrackOperation(this[1], L"ViewPaintDone", 1LL, 0LL);
    }
  }
}
