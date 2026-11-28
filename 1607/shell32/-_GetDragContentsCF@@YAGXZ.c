/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x1802C7D28
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025A24C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025A3F0 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x1802C91F0 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1806C0640;
  if ( !dword_1806C0640 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1806C0640 = result;
  }
  return result;
}
