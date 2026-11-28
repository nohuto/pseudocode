/*
 * XREFs of ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x180516F38
 * Callers:
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1805171A4 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  char *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *, char *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
         a2,
         a3,
         a4,
         0LL,
         this,
         a1u,
         7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 696LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( this )
    v12 = (char *)this + 8;
  else
    v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, char *))a2->lpVtbl->AddStructureChangedEventHandler)(
         a2,
         a3,
         a4,
         0LL,
         v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 699LL;
    goto LABEL_3;
  }
  *((_DWORD *)this + 80) = GetCurrentThreadId();
  return 0LL;
}
