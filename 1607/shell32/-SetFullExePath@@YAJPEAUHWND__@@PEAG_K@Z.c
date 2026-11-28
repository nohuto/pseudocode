/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180076558
 * Callers:
 *     Shell_NotifyIconW @ 0x1800AB470 (Shell_NotifyIconW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PathGetLongPathName @ 0x180076634 (PathGetLongPathName.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x180076674 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     EncodeCommonRelativePath @ 0x18009B174 (EncodeCommonRelativePath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  signed int v4; // eax
  bool v5; // sf
  __int64 v6; // rdx
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  int v10; // eax
  unsigned int v11; // ebx
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  memset_0(pszPath, 0, 0x1048uLL);
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v4 = SHExePathFromPid(dwProcessId[0], pszPath, 0x824uLL);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v4 = (unsigned __int16)LastError | 0x80070000;
  }
  v5 = v4 < 0;
LABEL_4:
  if ( v5
    && (CurrentProcessId = GetCurrentProcessId(),
        v10 = SHExePathFromPid(CurrentProcessId, pszPath, 0x824uLL),
        v11 = v10,
        v10 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\shell32\\shlnot.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    if ( !PathIsNetworkPathW(pszPath) )
      PathGetLongPathName(pszPath, pszPath, 2084LL);
    EncodeCommonRelativePath(a2, v6, pszPath);
    return 0LL;
  }
}
