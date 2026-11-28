/*
 * XREFs of _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180080A38
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180080F98 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E8FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800EC0EC (--1AutoResetEvent@Common@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::DriverInstaller::ExecuteInstall(const WCHAR *a1, const WCHAR *a2)
{
  char v4; // bl
  const char *v5; // r9
  DWORD v6; // eax
  const char *v7; // r9
  const char *v8; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  DWORD ExitCode; // [rsp+B8h] [rbp+67h] BYREF
  HANDLE hProcess; // [rsp+C0h] [rbp+6Fh] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 64;
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  pExecInfo.lpFile = a1;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  pExecInfo.lpParameters = a2;
  v4 = 0;
  pExecInfo.hwnd = 0LL;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x123,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v5);
    __debugbreak();
  }
  hProcess = pExecInfo.hProcess;
  v6 = WaitForSingleObject(pExecInfo.hProcess, 0x7530u);
  if ( v6 == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v7);
    __debugbreak();
  }
  if ( !v6 )
  {
    ExitCode = 0;
    if ( !GetExitCodeProcess(pExecInfo.hProcess, &ExitCode) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        v8);
      __debugbreak();
    }
    if ( !ExitCode || ExitCode == 259 )
      v4 = 1;
  }
  Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)&hProcess);
  return v4;
}
