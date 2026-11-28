/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1802C7D54
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025A24C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025A3F0 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1806C0648;
  if ( !dword_1806C0648 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1806C0648 = result;
  }
  return result;
}
