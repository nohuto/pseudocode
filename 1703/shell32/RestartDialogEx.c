/*
 * XREFs of RestartDialogEx @ 0x18021A120
 * Callers:
 *     RestartDialog @ 0x18021A110 (RestartDialog.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A2184 (-TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A2264 (-TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1801A233C (-TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     CommonRestart @ 0x180219EF4 (CommonRestart.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7 = ShellMessageBoxW(g_hinst, hwnd, pszPrompt + 1, (LPCWSTR)0x10B0, 0x34u, pszPrompt + 1);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    TaskDialog_Shutdown(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else if ( dwReturn )
  {
    TaskDialog_Restart(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else
  {
    TaskDialog_Logoff(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  if ( v7 == 6 || v7 == 1 )
    CommonRestart(dwReturn, dwReasonCode);
  return v7;
}
