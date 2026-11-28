/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804C7374
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180409F60 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x180016034 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804C7730 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(HWND__ *hwnd, int *pfVisible)
{
  int IsWindowFromCallingProcess; // edi
  unsigned __int8 *v5; // rax
  unsigned __int8 *obj; // rbx
  signed int LastError; // eax
  CCoTaskMemPtr<unsigned char> fRemoteDebuggerPresent; // [rsp+38h] [rbp+10h] BYREF

  *pfVisible = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                 hwnd,
                                 (int *)&fRemoteDebuggerPresent);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( LODWORD(fRemoteDebuggerPresent._obj) && GetForegroundWindow() == hwnd && IsWindowVisible(hwnd) )
      *pfVisible = 1;
    if ( !*pfVisible )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(
                                     RCC_ASSERT_IF_RUNTIMEBROKER,
                                     (unsigned int *)&fRemoteDebuggerPresent);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v5 = (unsigned __int8 *)OpenProcess(0x400u, 0, (DWORD)fRemoteDebuggerPresent._obj);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&fRemoteDebuggerPresent, v5);
        obj = fRemoteDebuggerPresent._obj;
        if ( fRemoteDebuggerPresent._obj )
        {
          IsWindowFromCallingProcess = 0;
LABEL_13:
          LODWORD(fRemoteDebuggerPresent._obj) = 0;
          CheckRemoteDebuggerPresent(obj, (PBOOL)&fRemoteDebuggerPresent);
          *pfVisible = (int)fRemoteDebuggerPresent._obj;
          if ( ((unsigned __int64)(obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            CloseHandle(obj);
          return (unsigned int)IsWindowFromCallingProcess;
        }
        LastError = GetLastError();
        IsWindowFromCallingProcess = LastError;
        if ( LastError > 0 )
          IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
        if ( IsWindowFromCallingProcess >= 0 )
          goto LABEL_13;
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
