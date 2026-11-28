/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180219C48
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180219984 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021A684 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1805F42D0;
  if ( !dword_1805F42D0 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1805F42D0 = result;
  }
  return result;
}
