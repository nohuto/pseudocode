/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802C8158
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802C6440 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1806C0634;
  if ( !dword_1806C0634 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1806C0634 = result;
  }
  return result;
}
