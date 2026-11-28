/*
 * XREFs of GetDragImageMsg @ 0x1801EAA60
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180217510 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_1805F05F8;
  if ( !dword_1805F05F8 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805F05F8 = result;
  }
  return result;
}
