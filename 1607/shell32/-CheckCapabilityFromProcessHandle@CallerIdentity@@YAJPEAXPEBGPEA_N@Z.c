/*
 * XREFs of ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18052E090
 * Callers:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18052DFA4 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18025BF94 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18052E02C (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 */

__int64 __fastcall CallerIdentity::CheckCapabilityFromProcessHandle(
        HANDLE ProcessHandle,
        void *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  void **v6; // rax
  HANDLE *phNewToken; // rsi
  int Error; // ebx
  void *v9; // rdx
  bool *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp+18h] BYREF

  TokenHandle = a2;
  hObject = 0LL;
  *(_BYTE *)a3 = 0;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  TokenHandle = 0LL;
  phNewToken = v6;
  *v6 = 0LL;
  if ( OpenProcessToken(ProcessHandle, 0xEu, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(TokenHandle, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, phNewToken) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
  if ( Error >= 0 )
    Error = CallerIdentity::CheckCapabilityFromImpersonationToken((CallerIdentity *)hObject, v9, a3, v10);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)Error;
}
