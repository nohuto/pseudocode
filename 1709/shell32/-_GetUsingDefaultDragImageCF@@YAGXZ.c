/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18021A034
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180217510 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180219984 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805F42C4;
  if ( !dword_1805F42C4 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1805F42C4 = result;
  }
  return result;
}
