/*
 * XREFs of ShellExecCmdLineWithSite @ 0x180139538
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180138948 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ShellExecCmdLine @ 0x1802D9D40 (ShellExecCmdLine.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHEvaluateSystemCommandTemplate @ 0x1801075D0 (SHEvaluateSystemCommandTemplate.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x1801396D4 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x1802D92AC (-_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z.c)
 */

__int64 __fastcall ShellExecCmdLineWithSite(
        HINSTANCE a1,
        HWND a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  const unsigned __int16 *v7; // rdi
  HRESULT Error; // ebx
  int v12; // eax
  WCHAR *v13; // rbx
  ULONG v14; // eax
  HRESULT v16; // eax
  const WCHAR *lpVerb; // rbx
  PWSTR ppszApplication; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszParameters; // [rsp+38h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v22[264]; // [rsp+C0h] [rbp-40h] BYREF

  ppszParameters = 0LL;
  v7 = a4;
  if ( a4 )
    v7 = (const unsigned __int16 *)(-(__int64)(*a4 != 0) & (unsigned __int64)a4);
  if ( UrlIsW(a3, URLIS_URL) )
  {
    v16 = SHStrDupW(a3, &ppszApplication);
    goto LABEL_26;
  }
  Error = SHEvaluateSystemCommandTemplate(a3, &ppszApplication, 0LL, &ppszParameters);
  if ( Error < 0 )
  {
    if ( (a7 & 0x20) == 0 )
      goto LABEL_27;
    v16 = _EvaluateUserCommandLine(a3, v7, &ppszApplication, &ppszParameters);
LABEL_26:
    Error = v16;
LABEL_27:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v12 = _QualifyWorkingDir(a3, ppszApplication, v7, a7, v22);
  pExecInfo.cbSize = 112;
  v13 = v22;
  if ( !v12 )
    v13 = (WCHAR *)v7;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpParameters = ppszParameters;
  pExecInfo.nShow = a5;
  v14 = 768;
  if ( (a7 & 2) != 0 )
    v14 = 1792;
  pExecInfo.hInstApp = a1;
  pExecInfo.fMask = v14;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = ppszApplication;
  pExecInfo.lpDirectory = v13;
  if ( (a7 & 4) != 0 )
  {
    v14 |= 0x20000u;
    pExecInfo.fMask = v14;
  }
  if ( (a7 & 8) != 0 )
  {
    v14 |= 0x4000000u;
    pExecInfo.fMask = v14;
  }
  if ( (a7 & 0x10) != 0 )
  {
    v14 |= 0xCu;
    pExecInfo.fMask = v14;
  }
  if ( a1 )
    pExecInfo.fMask = v14 | 0x8000000;
  if ( (a7 & 0x40) != 0 )
  {
    lpVerb = L"runas";
    if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ppszApplication, L"runas", 0LL, pcchOut) >= 0 )
    {
      if ( !pcchOut[0] )
        lpVerb = pExecInfo.lpVerb;
      pExecInfo.lpVerb = lpVerb;
    }
  }
  if ( ShellExecuteExW(&pExecInfo) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  CoTaskMemFree(ppszApplication);
  CoTaskMemFree(ppszParameters);
  return (unsigned int)Error;
}
