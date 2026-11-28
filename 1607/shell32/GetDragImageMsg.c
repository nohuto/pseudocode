/*
 * XREFs of GetDragImageMsg @ 0x1802A13AC
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802C6440 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_1806BBE60;
  if ( !dword_1806BBE60 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1806BBE60 = result;
  }
  return result;
}
