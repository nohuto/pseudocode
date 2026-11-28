/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x1802695E0
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DB1C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DC70 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x18026AB30 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_18070EA24;
  if ( !dword_18070EA24 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_18070EA24 = result;
  }
  return result;
}
