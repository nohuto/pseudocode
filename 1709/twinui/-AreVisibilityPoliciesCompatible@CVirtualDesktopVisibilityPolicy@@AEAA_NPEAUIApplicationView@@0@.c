/*
 * XREFs of ?AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@Z @ 0x180444B0C
 * Callers:
 *     ?AreVisibilityPoliciesEqual@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@0@Z @ 0x180444BF0 (-AreVisibilityPoliciesEqual@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@0@Z.c)
 *     ?CopyVisibilityPolicy@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@0@Z @ 0x180444CC0 (-CopyVisibilityPolicy@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesCompatible(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pViewLeft,
        IApplicationView *pViewRight)
{
  HRESULT v5; // eax
  char v6; // bl
  unsigned int v7; // edx
  int fInHighZBandLeft[10]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CVirtualDesktopVisibilityPolicy *fShowInSwitchersRight; // [rsp+50h] [rbp+8h] BYREF
  int fShowInSwitchersLeft; // [rsp+58h] [rbp+10h] BYREF
  int fInHighZBandRight; // [rsp+68h] [rbp+20h] BYREF

  fShowInSwitchersRight = this;
  v5 = pViewLeft->GetShowInSwitchers(pViewLeft, &fShowInSwitchersLeft);
  v6 = 0;
  if ( v5 >= 0 )
  {
    v5 = pViewRight->GetShowInSwitchers(pViewRight, (int *)&fShowInSwitchersRight);
    if ( v5 >= 0 )
    {
      if ( fShowInSwitchersLeft != (_DWORD)fShowInSwitchersRight )
        return v6;
      v5 = pViewLeft->IsInHighZOrderBand(pViewLeft, fInHighZBandLeft);
      if ( v5 >= 0 )
      {
        v5 = pViewRight->IsInHighZOrderBand(pViewRight, &fInHighZBandRight);
        if ( v5 >= 0 )
          return fInHighZBandLeft[0] == fInHighZBandRight;
        v7 = 225;
      }
      else
      {
        v7 = 224;
      }
    }
    else
    {
      v7 = 222;
    }
  }
  else
  {
    v7 = 221;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v7,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    v5);
  return v6;
}
