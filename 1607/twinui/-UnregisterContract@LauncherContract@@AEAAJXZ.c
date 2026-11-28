/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x18001AE5C
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z @ 0x180007690 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1805026B0 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001AEC0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  unsigned int v1; // edx
  ShellTargetingTracker *v3; // rcx
  __int64 (*v4)(void); // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 16);
  if ( !v1 )
    return 0LL;
  v3 = (ShellTargetingTracker *)*((_QWORD *)this + 9);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 32LL);
  if ( (char *)v4 == (char *)ShellTargetingTracker::UnregisterContract )
    v5 = ShellTargetingTracker::UnregisterContract(v3, v1);
  else
    v5 = v4();
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 16) = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}
