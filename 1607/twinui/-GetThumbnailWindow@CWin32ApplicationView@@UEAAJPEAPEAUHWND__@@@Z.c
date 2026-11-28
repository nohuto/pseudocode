/*
 * XREFs of ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30
 * Callers:
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540 (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z @ 0x18005FCC0 (-HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetThumbnailWindow(CWin32ApplicationView *this, HWND *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (*v4)(void); // rax
  HWND Window; // rax
  HWND v6; // rbx
  __int64 v7; // rax
  __int64 result; // rax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v2);
  else
    Window = (HWND)v4();
  v6 = Window;
  v7 = GhostWindowFromHungWindow(Window);
  if ( v7 )
    v6 = (HWND)v7;
  result = 0LL;
  *a2 = v6;
  return result;
}
