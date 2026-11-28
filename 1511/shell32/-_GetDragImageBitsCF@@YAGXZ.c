/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x18026960C
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DB1C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18021DC70 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_18070EA28;
  if ( !dword_18070EA28 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_18070EA28 = result;
  }
  return result;
}
