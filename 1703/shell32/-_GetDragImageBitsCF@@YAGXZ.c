/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1802181EC
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198CA4 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198DE8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1805F1500;
  if ( !dword_1805F1500 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1805F1500 = result;
  }
  return result;
}
