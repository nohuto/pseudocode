/*
 * XREFs of ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x1802BEE84
 * Callers:
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802BE774 (-GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

char __fastcall EdpHelpers::IsLocalOrRemoteDebuggerPresent(DWORD dwProcessId)
{
  char v2; // bl
  HANDLE v3; // rax
  BOOL v4; // eax
  BOOL pbDebuggerPresent; // [rsp+38h] [rbp+10h] BYREF
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  pbDebuggerPresent = IsDebuggerPresent();
  if ( pbDebuggerPresent )
    return 1;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v7 = v3;
  if ( v3 )
  {
    v4 = CheckRemoteDebuggerPresent(v3, &pbDebuggerPresent);
    pbDebuggerPresent = v4 && pbDebuggerPresent;
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v7);
  if ( pbDebuggerPresent )
    return 1;
  return v2;
}
