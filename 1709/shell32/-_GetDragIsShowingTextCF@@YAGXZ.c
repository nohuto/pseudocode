/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180219C20
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180218D24 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180219984 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180219A20 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_1805F42CC;
  if ( !dword_1805F42CC )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_1805F42CC = result;
  }
  return result;
}
