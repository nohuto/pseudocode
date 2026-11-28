/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180016E4C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800276D0 (CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___--Invoke.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x18041D040 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800259D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  unsigned int m_cookie; // edx
  IShellTargetingContractManager *ptr; // rcx
  __int64 (*UnregisterContract)(void); // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_cookie = this->m_cookie;
  if ( !m_cookie )
    return 0LL;
  ptr = this->m_shellTargetingContractManager.ptr_;
  UnregisterContract = (__int64 (*)(void))ptr->UnregisterContract;
  if ( (char *)UnregisterContract == (char *)ShellTargetingTracker::UnregisterContract )
    v5 = ShellTargetingTracker::UnregisterContract((ShellTargetingTracker *)ptr, m_cookie);
  else
    v5 = UnregisterContract();
  v6 = v5;
  if ( v5 >= 0 )
  {
    this->m_cookie = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x68u,
    "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    v5);
  return v6;
}
