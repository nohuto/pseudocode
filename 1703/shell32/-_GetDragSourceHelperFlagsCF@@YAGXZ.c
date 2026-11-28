/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180218264
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198DE8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180217FC4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1805F14E8;
  if ( !dword_1805F14E8 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1805F14E8 = result;
  }
  return result;
}
