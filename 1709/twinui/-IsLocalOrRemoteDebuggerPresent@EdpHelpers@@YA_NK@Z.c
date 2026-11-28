/*
 * XREFs of ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18024BECC
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18024C9D4 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall EdpHelpers::IsLocalOrRemoteDebuggerPresent(DWORD targetAppProcessId)
{
  char v2; // bl
  char *v3; // rax
  char *v4; // rdi
  BOOL v5; // eax
  int isDebuggerPresent; // [rsp+48h] [rbp+10h] BYREF
  CAutoHandle<void *> process; // [rsp+50h] [rbp+18h]

  isDebuggerPresent = IsDebuggerPresent();
  v2 = 0;
  if ( isDebuggerPresent )
    return 1;
  v3 = (char *)OpenProcess(0x1000u, 0, targetAppProcessId);
  v4 = v3;
  process._obj = v3;
  if ( v3 )
  {
    v5 = CheckRemoteDebuggerPresent(v3, &isDebuggerPresent);
    isDebuggerPresent = v5 ? isDebuggerPresent : 0;
  }
  process._obj = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  if ( isDebuggerPresent )
    return 1;
  return v2;
}
