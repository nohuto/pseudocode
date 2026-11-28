/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E92EC
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x180102A4C (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x1800E9210 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  __int64 v6; // rcx
  bool v7; // di
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rax
  struct IApplicationView *v10; // rdx
  ApplicationViewHelpers *v11; // rcx
  bool v12; // di
  HWND v13; // rax
  struct IApplicationView *v14; // rdx
  ApplicationViewHelpers *v15; // rcx
  char v16; // di
  HWND v17; // rax
  __int64 (__fastcall *v18)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v20; // edi
  struct tagRECT *(__fastcall *v21)(__int64, struct tagRECT *); // rax
  struct tagRECT v23; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v24; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((struct IApplicationView **)this + 4) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a3;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 3, (__int64)a2);
  v7 = 0;
  WindowForView = ApplicationViewHelpers::GetWindowForView(*((ApplicationViewHelpers **)this + 4), v8);
  if ( WindowForView )
    v7 = (GetWindowLongPtrW(WindowForView, -16) & 0x40000) != 0;
  v11 = (ApplicationViewHelpers *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 16) = v7;
  v12 = 0;
  v13 = ApplicationViewHelpers::GetWindowForView(v11, v10);
  if ( v13 )
    v12 = (GetWindowLongPtrW(v13, -16) & 0x20000) != 0;
  v15 = (ApplicationViewHelpers *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 17) = v12;
  v16 = 0;
  v17 = ApplicationViewHelpers::GetWindowForView(v15, v14);
  if ( v17 )
    v16 = ((unsigned int)GetWindowLongPtrW(v17, -16) >> 16) & 1;
  *(_QWORD *)&v24.left = 0LL;
  *(_QWORD *)&v24.right = 0LL;
  *((_BYTE *)this + 18) = v16;
  v18 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)a2 + 88LL);
  if ( v18 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &v24);
  else
    WorkArea = v18(a2, &v24);
  v20 = WorkArea;
  if ( WorkArea < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)(unsigned int)WorkArea,
      v23.left);
    return v20;
  }
  else
  {
    v21 = *(struct tagRECT *(__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)this + 48LL);
    if ( v21 == CSnappedWindow::GetExtendedFramePosition )
      CSnappedWindow::GetExtendedFramePosition((__int64)this, &v23);
    else
      v21((__int64)this, &v23);
    if ( v23.left >= v23.right || v23.top >= v23.bottom )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
        (const char *)0x8000FFFFLL,
        v23.left);
      return 2147549183LL;
    }
    else
    {
      *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&v23, a2);
      return 0LL;
    }
  }
}
