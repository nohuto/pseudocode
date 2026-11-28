/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1804BA444
 * Callers:
 *     ShellExecuteRegApp @ 0x1804BA5E8 (ShellExecuteRegApp.c)
 * Callees:
 *     Template_z @ 0x180093B80 (Template_z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800A649C (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x18023B588 (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 *     Template_qz @ 0x1802642A4 (Template_qz.c)
 *     IUnknown_WaitForSteadyState @ 0x1804BA580 (IUnknown_WaitForSteadyState.c)
 *     _ShellExecuteRunApp @ 0x1804BA8E8 (_ShellExecuteRunApp.c)
 */

__int64 __fastcall _ShellExecuteRegAppWorker(unsigned __int16 *a1, char a2, void *a3)
{
  int v5; // edi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  HANDLE v8; // rcx
  HWND v9; // rcx
  const wchar_t *v10; // rbx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  LPWSTR v19; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = SHEvaluateSystemCommandTemplateWithOptions(a1, 0, (LPWSTR *)&pv, 0LL, &v19);
  if ( v5 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
    {
      v6 = RemovePathFromCommand(a1);
      Template_z(v7, &ShellTraceId_Explorer_ExecutingFromRunKey_Start, v6);
    }
    v5 = ShellExecuteRunApp((LPCWSTR)pv, v16, v17, v18, (__int64)&hProcess);
    if ( v5 < 0 || (v8 = hProcess) == 0LL )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
      {
        v13 = RemovePathFromCommand(a1);
        Template_qz(v14, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, 0, v13);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent(v9, hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
        {
          v10 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          Template_qz(v12, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, ProcessId, v10);
          v8 = hProcess;
        }
        CloseHandle(v8);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v19);
        return (unsigned int)v5;
      }
      IUnknown_WaitForSteadyState(hProcess, hProcess);
    }
    v8 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
