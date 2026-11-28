/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18007F028
 * Callers:
 *     Shell_NotifyIconW @ 0x18007E550 (Shell_NotifyIconW.c)
 * Callees:
 *     PathGetLongPathName @ 0x18007EFEC (PathGetLongPathName.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18007F0F8 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     EncodeCommonRelativePath @ 0x18007F1AC (EncodeCommonRelativePath.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  signed int v5; // eax
  bool v6; // sf
  __int64 v7; // rdx
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // ebx
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  memset_0(pszPath, 0, 0x1048uLL);
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v5 = SHExePathFromPid(dwProcessId[0], pszPath, v4);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v5 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v5 < 0;
LABEL_4:
  if ( v6
    && (CurrentProcessId = GetCurrentProcessId(),
        v12 = SHExePathFromPid(CurrentProcessId, pszPath, v11),
        v13 = v12,
        v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\shell32\\shlnot.cpp",
      (const char *)(unsigned int)v12,
      dwProcessId[0]);
    return v13;
  }
  else
  {
    if ( !PathIsNetworkPathW(pszPath) )
      PathGetLongPathName(pszPath, pszPath, 0x824u);
    EncodeCommonRelativePath(a2, v7, pszPath);
    return 0LL;
  }
}
