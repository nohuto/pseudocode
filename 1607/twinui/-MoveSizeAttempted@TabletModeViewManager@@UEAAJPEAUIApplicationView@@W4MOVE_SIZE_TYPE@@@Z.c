/*
 * XREFs of ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z @ 0x180529280
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18005C304 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsViewFullScreen@TabletModeViewManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x1805291E8 (-IsViewFullScreen@TabletModeViewManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x180529768 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 */

__int64 __fastcall TabletModeViewManager::MoveSizeAttempted(__int64 a1, struct IApplicationView *a2, int a3)
{
  bool IsViewFullScreen; // al
  tagPOINT Point; // [rsp+68h] [rbp+20h] BYREF

  if ( TabletModePositionerHelpers::IsOperableView(a2, a2) )
  {
    if ( a3 == 2 )
      goto LABEL_6;
    if ( a3 > 2 )
    {
      if ( a3 <= 4 )
      {
        GetPhysicalCursorPos(&Point);
        (*(void (__fastcall **)(__int64, struct IApplicationView *, _QWORD, tagPOINT))(*(_QWORD *)a1 + 72LL))(
          a1,
          a2,
          (unsigned int)a3,
          Point);
        return 0LL;
      }
      if ( a3 <= 7 )
      {
LABEL_6:
        IsViewFullScreen = TabletModeViewManager::IsViewFullScreen((IUnknown **)(a1 - 64), a2);
        TabletModeViewManager::ShowWindowArrangementView(a1 - 64, a2, 0LL, 0LL, 0LL, IsViewFullScreen, 1, 0LL);
      }
    }
  }
  return 0LL;
}
