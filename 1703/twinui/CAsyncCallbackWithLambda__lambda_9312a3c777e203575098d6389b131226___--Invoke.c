/*
 * XREFs of CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800276D0
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180016E4C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180025B10 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke(__int64 hr)
{
  __int64 v2; // rcx
  ShellTargetingTracker *v3; // r10
  IShellTargetingContractNotification *v4; // r9
  __int64 (__fastcall *SetSite)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER, SHELL_TARGET_CONTRACT_FLAGS, IShellTargetingContractNotification *, IContractRegistrationInfo *); // rax
  HRESULT v6; // eax
  HRESULT v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(hr + 40);
  v3 = *(ShellTargetingTracker **)(v2 + 72);
  if ( !v3 )
    return 0;
  if ( *(_BYTE *)(hr + 48) )
  {
    if ( *(_DWORD *)(v2 + 64)
      || ((v4 = (IShellTargetingContractNotification *)(v2 + 8),
           SetSite = (__int64 (__fastcall *)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER, SHELL_TARGET_CONTRACT_FLAGS, IShellTargetingContractNotification *, IContractRegistrationInfo *))v3->SetSite,
           SetSite != ShellTargetingTracker::RegisterContract)
        ? (v6 = ((__int64 (__fastcall *)(ShellTargetingTracker *, __int64, __int64, IShellTargetingContractNotification *))SetSite)(
                  v3,
                  2LL,
                  1LL,
                  v4))
        : (v6 = ShellTargetingTracker::RegisterContract(
                  v3,
                  STI_START,
                  STCF_BACK,
                  v4,
                  (IContractRegistrationInfo *)(v2 + 64))),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Fu,
        "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        v6);
    }
  }
  else
  {
    v7 = LauncherContract::UnregisterContract((LauncherContract *)v2);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x56u,
      "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v7);
  else
    return 0;
  return (unsigned int)v7;
}
