/*
 * XREFs of ?BeginDragVisualHandoff@TabletModeViewManagerProxy@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPOINT@@PEAUITabletModeInputSource@@@Z @ 0x180315240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetTabletModeViewManager@TabletModeViewManagerProxy@@AEAAJPEAPEAUITabletModeViewManager@@@Z @ 0x180315400 (-GetTabletModeViewManager@TabletModeViewManagerProxy@@AEAAJPEAPEAUITabletModeViewManager@@@Z.c)
 */

__int64 __fastcall TabletModeViewManagerProxy::BeginDragVisualHandoff(
        TabletModeViewManagerProxy *this,
        IApplicationView *view,
        tagRECT *dragVisualScreenRect,
        tagPOINT *dragPoint,
        ITabletModeInputSource *inputSource)
{
  HRESULT TabletModeViewManager; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeViewManager> viewManager; // [rsp+40h] [rbp+8h] BYREF

  viewManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewManager);
  TabletModeViewManager = TabletModeViewManagerProxy::GetTabletModeViewManager(
                            (TabletModeViewManagerProxy *)((char *)this - 8),
                            &viewManager.ptr_);
  v10 = TabletModeViewManager;
  if ( TabletModeViewManager >= 0 )
    v10 = viewManager.ptr_->BeginDragVisualHandoff(viewManager.ptr_, view, dragVisualScreenRect, dragPoint, inputSource);
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Au,
      "shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp",
      TabletModeViewManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewManager);
  return v10;
}
