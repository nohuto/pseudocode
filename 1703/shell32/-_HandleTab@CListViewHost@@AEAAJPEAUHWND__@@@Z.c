/*
 * XREFs of ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803B1B10
 * Callers:
 *     ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800C8A50 (-TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803B1F54 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x1803B2D68 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 */

__int64 __fastcall CListViewHost::_HandleTab(HWND *this, HWND a2)
{
  unsigned int v4; // ebx
  HWND v5; // rsi
  int IsWindowVisibleAndNonZeroSize; // r14d
  int v7; // edx
  BOOL v8; // ecx

  v4 = 1;
  v5 = (HWND)SendMessageW(this[104], 0x101Fu, 0LL, 0LL);
  IsWindowVisibleAndNonZeroSize = _IsWindowVisibleAndNonZeroSize(v5);
  v8 = GetKeyState(16) >= 0;
  if ( !v5 )
  {
LABEL_7:
    if ( v8 && IsWindowVisibleAndNonZeroSize )
      return v4;
    goto LABEL_9;
  }
  if ( v8 )
  {
    if ( IsWindowVisibleAndNonZeroSize && this[104] == a2 )
    {
      if ( !*((_DWORD *)this + 221) )
      {
        SetFocus(v5);
        return 0;
      }
      return v4;
    }
    goto LABEL_7;
  }
LABEL_9:
  if ( a2 == v5 )
  {
    CListViewHost::_SetFocus((CListViewHost *)this, v7);
    return 0;
  }
  return v4;
}
