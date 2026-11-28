/*
 * XREFs of ?_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x180517580
 * Callers:
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18051778C (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3)
{
  int v6; // eax
  char *v7; // r8
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v6 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *))a2->lpVtbl->RemovePropertyChangedEventHandler)(
           a2,
           a3,
           this);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CB,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
    if ( this )
      v7 = (char *)this + 8;
    else
      v7 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, char *))a2->lpVtbl->RemoveStructureChangedEventHandler)(
           a2,
           a3,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CC,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
  }
  return 0LL;
}
