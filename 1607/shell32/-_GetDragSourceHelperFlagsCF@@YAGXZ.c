/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1802C7DD8
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025A24C (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1806C0630;
  if ( !dword_1806C0630 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1806C0630 = result;
  }
  return result;
}
