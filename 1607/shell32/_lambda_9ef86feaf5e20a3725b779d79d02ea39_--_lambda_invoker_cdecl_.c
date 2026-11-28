/*
 * XREFs of _lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_ @ 0x1804B1210
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowRelaunchProperties @ 0x180059300 (SetWindowRelaunchProperties.c)
 */

__int64 __fastcall lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_(HWND a1, int a2)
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
