/*
 * XREFs of GetDragImageMsg @ 0x1802447B0
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_18070B47C;
  if ( !dword_18070B47C )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_18070B47C = result;
  }
  return result;
}
