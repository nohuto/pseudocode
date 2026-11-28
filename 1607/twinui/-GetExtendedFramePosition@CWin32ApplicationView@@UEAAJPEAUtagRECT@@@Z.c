/*
 * XREFs of ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18009D540
 * Callers:
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E9210 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetExtendedFramePosition(CWin32ApplicationView *this, struct tagRECT *a2)
{
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  HWND Window; // rax
  HWND v7; // rbx
  HRESULT WindowAttribute; // eax
  int v9; // ebx
  struct tagRECT pvAttribute; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SetRectEmpty(a2);
  v4 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v4);
  else
    Window = (HWND)v5();
  v7 = Window;
  if ( !Window )
    return 1400LL;
  SetRectEmpty(a2);
  pvAttribute = 0LL;
  WindowAttribute = DwmGetWindowAttribute(v7, 9u, &pvAttribute, 0x10u);
  v9 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)WindowAttribute,
      pvAttribute.left);
  }
  else
  {
    v9 = 0;
    *a2 = pvAttribute;
  }
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v9,
      pvAttribute.left);
  return (unsigned int)v9;
}
