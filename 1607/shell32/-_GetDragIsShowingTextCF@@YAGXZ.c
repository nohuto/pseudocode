/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x1802C7DAC
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C75F4 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802C7BB8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_1806C063C;
  if ( !dword_1806C063C )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_1806C063C = result;
  }
  return result;
}
