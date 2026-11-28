/*
 * XREFs of ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18005D77C
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?IsViewHalfSnappedLeft@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z @ 0x1805036C0 (-IsViewHalfSnappedLeft@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?IsViewHalfSnappedRight@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z @ 0x1805036F0 (-IsViewHalfSnappedRight@CShellSnapComponent@@UEAAHPEAUIApplicationView@@@Z.c)
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x18052D79C (-GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionForView(CWinRTApplicationView *a1)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *v3)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  int (*v5)(CWinRTApplicationView *__hidden, struct tagRECT *); // rax
  __int64 v7; // rdx
  struct IImmersiveMonitor *v8; // [rsp+20h] [rbp-28h] BYREF
  struct tagRECT v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v8 = 0LL;
  *(_QWORD *)&v9.left = 0LL;
  *(_QWORD *)&v9.right = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v3 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)a1 + 56LL);
  if ( v3 == CWinRTApplicationView::GetMonitor )
    Monitor = CWinRTApplicationView::GetMonitor(a1, &v8);
  else
    Monitor = v3(a1, &v8);
  if ( Monitor < 0 )
  {
    v7 = 252LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)Monitor,
      (int)v8);
    goto LABEL_8;
  }
  v5 = *(int (**)(CWinRTApplicationView *__hidden, struct tagRECT *))(*(_QWORD *)a1 + 104LL);
  if ( v5 == CWinRTApplicationView::GetExtendedFramePosition )
    Monitor = CWinRTApplicationView::GetExtendedFramePosition(a1, &v9);
  else
    Monitor = ((__int64 (__fastcall *)(CWinRTApplicationView *, struct tagRECT *))v5)(a1, &v9);
  if ( Monitor < 0 )
  {
    v7 = 253LL;
    goto LABEL_13;
  }
  v1 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&v9, v8);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v1;
}
