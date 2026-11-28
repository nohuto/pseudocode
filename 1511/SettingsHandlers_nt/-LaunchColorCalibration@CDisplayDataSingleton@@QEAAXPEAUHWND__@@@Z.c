/*
 * XREFs of ?LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C4628
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3340 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CA840 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall CDisplayDataSingleton::LaunchColorCalibration(CDisplayDataSingleton *this, HWND a2)
{
  const char *v3; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpParameters = 0LL;
  pExecInfo.lpVerb = L"open";
  pExecInfo.fMask = 512;
  pExecInfo.lpFile = (LPCWSTR)L"%windir%\\system32\\dccw.exe";
  pExecInfo.nShow = 257;
  pExecInfo.hwnd = a2;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xC62,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      v3);
}
