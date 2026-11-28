/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x180219BA8
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021A100 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021A684 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x18021B360 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1805F42D8;
  if ( !dword_1805F42D8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1805F42D8 = result;
  }
  return result;
}
