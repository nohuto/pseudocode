/*
 * XREFs of ?AreVisibilityPoliciesEqual@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@0@Z @ 0x180444BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@Z @ 0x180444B0C (-AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesEqual(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pViewLeft,
        IApplicationView *pViewRight)
{
  char v5; // bl
  HRESULT v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rax
  _GUID desktopIdLeft; // [rsp+20h] [rbp-38h] BYREF
  _GUID desktopIdRight; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  if ( CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesCompatible(this, pViewLeft, pViewRight) )
  {
    v6 = pViewLeft->GetVirtualDesktopId(pViewLeft, &desktopIdLeft);
    if ( v6 < 0 )
    {
      v7 = 212;
LABEL_4:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v7,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v6);
      return v5;
    }
    v6 = pViewRight->GetVirtualDesktopId(pViewRight, &desktopIdRight);
    if ( v6 < 0 )
    {
      v7 = 213;
      goto LABEL_4;
    }
    v8 = *(_QWORD *)&desktopIdLeft.Data1 - *(_QWORD *)&desktopIdRight.Data1;
    if ( *(_QWORD *)&desktopIdLeft.Data1 == *(_QWORD *)&desktopIdRight.Data1 )
      v8 = *(_QWORD *)desktopIdLeft.Data4 - *(_QWORD *)desktopIdRight.Data4;
    if ( !v8 )
      return 1;
  }
  return v5;
}
