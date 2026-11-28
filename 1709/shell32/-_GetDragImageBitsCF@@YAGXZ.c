/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180219BD0
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021A100 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021A684 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1805F42D4;
  if ( !dword_1805F42D4 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1805F42D4 = result;
  }
  return result;
}
