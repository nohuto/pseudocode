/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800A89C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800A84D4 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *pEventArgs)
{
  int v6; // r8d
  __int64 v7; // r8
  HRESULT updated; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  APPLICATION_VIEW_COMPATIBILITY_POLICY policy; // [rsp+40h] [rbp+18h] BYREF

  v6 = change - 10;
  if ( v6 && (v7 = (unsigned int)(v6 - 3), (_DWORD)v7) )
  {
    if ( (_DWORD)v7 != 1 )
      return 0LL;
    v10 = ((__int64 (__fastcall *)(IApplicationView *, APPLICATION_VIEW_COMPATIBILITY_POLICY *, __int64, IUnknown *))pView->GetCompatibilityPolicyType)(
            pView,
            &policy,
            v7,
            pEventArgs);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6Cu,
        "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v10);
      return v11;
    }
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(
                (CCompatibilityPolicyManager *)((char *)this - 112),
                pView,
                policy);
    if ( updated >= 0 )
      return 0LL;
    v12 = 109;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                (CCompatibilityPolicyManager *)((char *)this - 112),
                pView);
    if ( updated >= 0 )
      return 0LL;
    v12 = 100;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    updated);
  return (unsigned int)updated;
}
