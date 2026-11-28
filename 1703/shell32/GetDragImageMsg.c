/*
 * XREFs of GetDragImageMsg @ 0x1801E9580
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180216930 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_1805ED3CC;
  if ( !dword_1805ED3CC )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805ED3CC = result;
  }
  return result;
}
