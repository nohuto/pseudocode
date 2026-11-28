/*
 * XREFs of _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180081A58
 * Callers:
 *     _anonymous_namespace_::DriverInstaller::Install @ 0x180081FB0 (_anonymous_namespace_--DriverInstaller--Install.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082BC0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::DriverInstaller::ExecuteInstall(const WCHAR *a1, const WCHAR *a2)
{
  const char *v4; // r9
  char *hProcess; // rbx
  DWORD v6; // eax
  const char *v7; // r9
  bool v8; // di
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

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
  pExecInfo.hwnd = 0LL;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x123,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v4);
    __debugbreak();
  }
  hProcess = (char *)pExecInfo.hProcess;
  v6 = WaitForSingleObject(pExecInfo.hProcess, 0x7530u);
  if ( v6 == -1 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x127,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v7);
    __debugbreak();
  }
  v8 = v6 == 0;
  if ( (unsigned __int64)(hProcess - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hProcess);
  return v8;
}
