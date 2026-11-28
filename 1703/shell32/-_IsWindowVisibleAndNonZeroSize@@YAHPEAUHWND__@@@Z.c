/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B1F54
 * Callers:
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800C6ED0 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803B1B10 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _IsWindowVisibleAndNonZeroSize(HWND hWnd)
{
  unsigned int v1; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 )
        return Rect.right - Rect.left > 0;
    }
  }
  return v1;
}
