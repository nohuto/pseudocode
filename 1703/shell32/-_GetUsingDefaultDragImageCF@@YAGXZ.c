/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802185C4
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180216930 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180217FC4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805F14EC;
  if ( !dword_1805F14EC )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1805F14EC = result;
  }
  return result;
}
