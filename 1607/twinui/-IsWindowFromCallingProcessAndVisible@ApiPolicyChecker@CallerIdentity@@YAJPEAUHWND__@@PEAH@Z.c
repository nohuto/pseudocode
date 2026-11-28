/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180591B94
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1804F3154 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800CD8F8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1802717D4 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180591F48 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
        HWND hWnd,
        DWORD *a2,
        int *a3)
{
  int IsWindowFromCallingProcess; // edi
  HANDLE v6; // rax
  HANDLE v7; // rbx
  signed int LastError; // eax
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                 hWnd,
                                 (HWND)&dwProcessId,
                                 a3);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( dwProcessId && GetForegroundWindow() == hWnd && IsWindowVisible(hWnd) )
      *a2 = 1;
    if ( !*a2 )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(0, &dwProcessId);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v6 = OpenProcess(0x400u, 0, dwProcessId);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&hProcess, (__int64)v6);
        v7 = hProcess;
        if ( hProcess )
        {
          IsWindowFromCallingProcess = 0;
        }
        else
        {
          LastError = GetLastError();
          IsWindowFromCallingProcess = LastError;
          if ( LastError > 0 )
            IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
          if ( IsWindowFromCallingProcess < 0 )
            goto LABEL_14;
        }
        dwProcessId = 0;
        CheckRemoteDebuggerPresent(v7, (PBOOL)&dwProcessId);
        *a2 = dwProcessId;
LABEL_14:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hProcess);
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
