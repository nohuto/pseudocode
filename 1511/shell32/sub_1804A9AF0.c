/*
 * XREFs of sub_1804A9AF0 @ 0x1804A9AF0
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowRelaunchProperties @ 0x180115F30 (SetWindowRelaunchProperties.c)
 */

__int64 __fastcall sub_1804A9AF0(HWND a1, int a2)
{
  if ( a2 == 1 )
    SetWindowRelaunchProperties(
      a1,
      L"Microsoft.Windows.ControlPanel.FolderOptions",
      L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0",
      L"shell32.dll,-210",
      L"@shell32.dll,-22985",
      0);
  return 0LL;
}
