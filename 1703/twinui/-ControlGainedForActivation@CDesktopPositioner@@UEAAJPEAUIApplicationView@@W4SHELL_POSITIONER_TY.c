/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180070750
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x180419BF4 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 */

__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        CDesktopPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // ebx
  char v8; // bl
  HRESULT v9; // eax
  unsigned int v11; // edx
  __int64 v12; // rbp
  HWND ForegroundWindow; // rax
  HWND v14; // r14
  HWND Ancestor; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  int appAlreadyShowingInSwitchers[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)appAlreadyShowingInSwitchers,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v11 = 224;
  }
  else
  {
    v8 = appAlreadyShowingInSwitchers[0];
    if ( (appAlreadyShowingInSwitchers[0] & 1) != 0 || (appAlreadyShowingInSwitchers[0] & 4) != 0 )
      return 0LL;
    if ( oldPositionerType )
      CDesktopPositioner::_ControlGainedHelper((CDesktopPositioner *)((char *)this - 96), view, oldPositionerType, 0LL);
    if ( (v8 & 2) == 0 )
    {
      v9 = view->SwitchTo(view);
      if ( v9 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF1u, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v9);
    }
    DetailsForActivation = view->GetShowInSwitchers(view, appAlreadyShowingInSwitchers);
    if ( DetailsForActivation >= 0 )
    {
      if ( !appAlreadyShowingInSwitchers[0] )
      {
        v12 = -2LL;
        ForegroundWindow = GetForegroundWindow();
        v14 = ForegroundWindow;
        if ( ForegroundWindow )
        {
          Ancestor = GetAncestor(ForegroundWindow, 3u);
          if ( !Ancestor )
            Ancestor = v14;
          if ( (GetWindowLongPtrW(Ancestor, -20) & 8) == 0 )
            v12 = (__int64)Ancestor;
        }
        v16 = view->InsertAfterWindow(view, (HWND__ *)v12);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x116u,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            v16);
        v17 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x119u,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            v17);
      }
      view->Flash(view);
      return 0LL;
    }
    v11 = 249;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    DetailsForActivation);
  return (unsigned int)DetailsForActivation;
}
