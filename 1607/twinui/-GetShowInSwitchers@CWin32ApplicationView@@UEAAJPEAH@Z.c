/*
 * XREFs of ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0
 * Callers:
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005E790 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180091E20 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147450 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?ShouldShowInSwitchers@CClassicWindowExternal@@UEAAHXZ @ 0x1800EAAA0 (-ShouldShowInSwitchers@CClassicWindowExternal@@UEAAHXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetShowInSwitchers(CWin32ApplicationView *this, int *a2)
{
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  int ShouldShowInSwitchers; // eax
  int v7; // ebx
  CClassicWindowExternal *v8; // rcx
  __int64 (*v9)(void); // rax
  HWND Window; // rax
  HWND v11; // rdi
  HWND v12; // rsi
  HWND LastActivePopup; // rax
  HWND v14; // rsi
  __int64 result; // rax
  HWND i; // rcx
  HWND v17; // rax
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 72LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::ShouldShowInSwitchers )
    ShouldShowInSwitchers = CClassicWindowExternal::ShouldShowInSwitchers(v4);
  else
    ShouldShowInSwitchers = v5();
  v7 = 0;
  if ( ShouldShowInSwitchers )
  {
    v8 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 24LL);
    if ( (char *)v9 == (char *)CClassicWindowExternal::GetWindow )
      Window = CClassicWindowExternal::GetWindow(v8);
    else
      Window = (HWND)v9();
    v11 = Window;
    do
    {
      v12 = Window;
      Window = GetWindow(Window, 4u);
    }
    while ( Window );
    LastActivePopup = GetLastActivePopup(v12);
    v14 = LastActivePopup;
    if ( !LastActivePopup )
      goto LABEL_13;
    if ( LastActivePopup != v11 && IsWindowVisible(LastActivePopup) && IsWindowEnabled(v14) )
    {
      for ( i = v14; ; i = v17 )
      {
        v17 = GetWindow(i, 4u);
        if ( !v17 )
          break;
        if ( v17 == v11 )
          goto LABEL_23;
      }
      if ( v11 )
        goto LABEL_10;
LABEL_23:
      v11 = v14;
    }
LABEL_10:
    if ( v11 )
    {
      GhostWindowFromHungWindow(v11);
      v7 = 1;
    }
    else
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x320,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)0x80070578LL,
        v18);
    }
  }
  result = 0LL;
  *a2 = v7;
  return result;
}
