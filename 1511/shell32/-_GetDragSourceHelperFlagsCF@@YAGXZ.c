/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180269690
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DC70 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802693CC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18070EA14;
  if ( !dword_18070EA14 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18070EA14 = result;
  }
  return result;
}
