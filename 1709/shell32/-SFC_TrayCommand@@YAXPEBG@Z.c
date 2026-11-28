/*
 * XREFs of ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1802ECBB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AD2B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsWindowInProcess @ 0x1801EBD28 (IsWindowInProcess.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1802ECCB0 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 */

void __fastcall SFC_TrayCommand(const unsigned __int16 *a1)
{
  HWND Window; // rax
  HWND v2; // rdi
  PSTR v3; // rax
  PSTR v4; // rbx
  CHAR pszDst[48]; // [rsp+40h] [rbp-98h] BYREF
  WCHAR pwszSrc[40]; // [rsp+70h] [rbp-68h] BYREF

  SHTraceSQMCount(&ShellTraceId_Shell32_SCFFile_Usage, 6615);
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  v2 = Window;
  if ( Window )
  {
    if ( IsWindowInProcess(Window) && (int)SHGetPrivateProfileString(L"Taskbar", L"Command", &pszStart) >= 0 )
    {
      SHUnicodeToAnsi(pwszSrc, pszDst, 40);
      v3 = StrDupA(pszDst);
      v4 = v3;
      if ( v3 )
      {
        if ( !PostMessageW(v2, 0x575u, 0LL, (LPARAM)v3) )
          LocalFree(v4);
      }
    }
  }
}
