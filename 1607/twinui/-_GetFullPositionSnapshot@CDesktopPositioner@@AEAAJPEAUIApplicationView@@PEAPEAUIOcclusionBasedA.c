/*
 * XREFs of ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540
 * Callers:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18005E3B8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800EC1C0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180500E90 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18005DC40 (-GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAPEAUHWND__@@@Z @ 0x18005E200 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPositionSnapshot@@UIOcclusionBasedApplicati.c)
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30 (-GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::_GetFullPositionSnapshot(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IOcclusionBasedApplicationViewPosition **a3)
{
  __int64 (__fastcall *v4)(CWinRTApplicationView *, HWND *); // rax
  int ThumbnailWindow; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = (HWND)this;
  *a3 = 0LL;
  v4 = *(__int64 (__fastcall **)(CWinRTApplicationView *, HWND *))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CWinRTApplicationView::GetThumbnailWindow )
  {
    ThumbnailWindow = CWinRTApplicationView::GetThumbnailWindow(a2, &v13);
  }
  else if ( v4 == CWin32ApplicationView::GetThumbnailWindow )
  {
    ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow(a2, &v13);
  }
  else
  {
    ThumbnailWindow = v4(a2, &v13);
  }
  v6 = ThumbnailWindow;
  if ( ThumbnailWindow < 0 )
  {
    v9 = (unsigned int)ThumbnailWindow;
    v10 = 1368LL;
  }
  else
  {
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPositionSnapshot,IOcclusionBasedApplicationViewPosition,HWND__ * &>(
           a3,
           &v13);
    v6 = v7;
    if ( v7 >= 0 )
      return 0LL;
    v9 = (unsigned int)v7;
    v10 = 1369LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)v9,
    v11);
  return v6;
}
