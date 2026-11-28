/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180269A10
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802693CC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_18070EA20;
  if ( !dword_18070EA20 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_18070EA20 = result;
  }
  return result;
}
