/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180576AB4
 * Callers:
 *     ShellExecuteRegApp @ 0x180576C80 (ShellExecuteRegApp.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006C8EC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x18028641C (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 *     Template_qz @ 0x1802C4AA8 (Template_qz.c)
 *     _ShellExecuteRunApp @ 0x18057641C (_ShellExecuteRunApp.c)
 *     IUnknown_WaitForSteadyState @ 0x180576BF0 (IUnknown_WaitForSteadyState.c)
 */

__int64 __fastcall _ShellExecuteRegAppWorker(const WCHAR *a1, char a2, void *a3)
{
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rcx
  HANDLE v10; // rcx
  HWND v11; // rcx
  const wchar_t *v12; // rbx
  DWORD ProcessId; // eax
  __int64 v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  int v20; // [rsp+30h] [rbp-20h]
  PWSTR ppszParameters; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  PWSTR ppszApplication; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = SHEvaluateSystemCommandTemplate(a1, &ppszApplication, 0LL, &ppszParameters);
  if ( v5 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
    {
      v8 = RemovePathFromCommand(a1);
      Template_z(v9, &ShellTraceId_Explorer_ExecutingFromRunKey_Start, v8);
    }
    v5 = ShellExecuteRunApp(ppszApplication, ppszParameters, v6, v7, v18, v19, v20, (IUnknown *)&hProcess);
    if ( v5 < 0 || (v10 = hProcess) == 0LL )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
      {
        v15 = RemovePathFromCommand(a1);
        Template_qz(v16, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, 0, v15);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent(v11, hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
        {
          v12 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          Template_qz(v14, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, ProcessId, v12);
          v10 = hProcess;
        }
        CloseHandle(v10);
LABEL_16:
        CoTaskMemFree(ppszApplication);
        CoTaskMemFree(ppszParameters);
        return (unsigned int)v5;
      }
      IUnknown_WaitForSteadyState(hProcess, hProcess);
    }
    v10 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
