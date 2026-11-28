/*
 * XREFs of ShellExec_RunDLLW @ 0x18023C870
 * Callers:
 *     ShellExec_RunDLLA @ 0x18023C7C0 (ShellExec_RunDLLA.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall ShellExec_RunDLLW(HWND a1, __int64 a2, const WCHAR *a3, int a4)
{
  ULONG v7; // edi
  PWSTR v8; // rax
  DWORD LastError; // eax
  PWSTR ppszApplication; // [rsp+20h] [rbp-69h] BYREF
  PWSTR ppszParameters; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF
  int piRet; // [rsp+A0h] [rbp+17h] BYREF

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v7 = 256;
  if ( !a3 || !*a3 )
    return;
  if ( *a3 != 63 )
    goto LABEL_8;
  if ( StrToIntExW(a3 + 1, 1, &piRet) )
    v7 = piRet | 0x100;
  v8 = StrChrW(a3 + 1, 0x3Fu);
  if ( v8 )
  {
    a3 = v8 + 1;
LABEL_8:
    if ( SHEvaluateSystemCommandTemplate(a3, &ppszApplication, 0LL, &ppszParameters) >= 0 )
    {
      pExecInfo.lpFile = ppszApplication;
      pExecInfo.lpParameters = ppszParameters;
      pExecInfo.hwnd = a1;
      pExecInfo.nShow = a4;
      pExecInfo.fMask = v7;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        LastError = GetLastError();
        ExitProcess(LastError);
      }
      CoTaskMemFree(ppszApplication);
      CoTaskMemFree(ppszParameters);
    }
  }
}
