/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z @ 0x180007690
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x18001AE5C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_9312a3c777e203575098d6389b131226_>::Invoke(__int64 a1)
{
  char v1; // al
  __int64 v2; // rcx
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64, _QWORD); // rax
  int v6; // eax
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  int v10[2]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_BYTE *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(v2 + 72);
  if ( !v3 )
    return 0;
  if ( v1 )
  {
    if ( *(_DWORD *)(v2 + 64)
      || ((v4 = v2 + 8,
           *(_QWORD *)v10 = v2 + 64,
           v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v3 + 24LL),
           v5 != ShellTargetingTracker::RegisterContract)
        ? (v6 = v5(v3, 2LL, 1LL, v4, *(_QWORD *)v10))
        : (v6 = ShellTargetingTracker::RegisterContract(v3, 2LL, 1LL, v4, *(_QWORD *)v10)),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        (const char *)(unsigned int)v6,
        v9);
    }
  }
  else
  {
    v7 = LauncherContract::UnregisterContract((LauncherContract *)v2);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v7,
      v9);
  else
    return 0;
  return (unsigned int)v7;
}
