/*
 * XREFs of ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009DCB0
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18010CC40 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ @ 0x1800EAA70 (-GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::GetVisibility(CWin32ApplicationView *this, int *a2)
{
  int v2; // ebx
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  HWND Window; // rax
  HRESULT WindowAttribute; // eax
  unsigned __int32 v8; // edi
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
    Window = CClassicWindowExternal::GetWindow(v4);
  else
    Window = (HWND)v5();
  WindowAttribute = DwmGetWindowAttribute(Window, 0xEu, &pvAttribute, 4u);
  v8 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)WindowAttribute,
      v10);
    return v8;
  }
  else
  {
    LOBYTE(v2) = pvAttribute == 0;
    result = 0LL;
    *a2 = v2;
  }
  return result;
}
