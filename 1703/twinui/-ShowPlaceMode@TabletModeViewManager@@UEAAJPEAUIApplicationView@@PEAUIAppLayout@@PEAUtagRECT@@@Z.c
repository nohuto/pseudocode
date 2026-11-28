/*
 * XREFs of ?ShowPlaceMode@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x18045F590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x18045F5E8 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 */

__int64 __fastcall TabletModeViewManager::ShowPlaceMode(
        TabletModeViewManager *this,
        IApplicationView *view,
        IAppLayout *appLayout,
        tagRECT *sourceArea)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = TabletModeViewManager::ShowWindowArrangementView(
         (TabletModeViewManager *)((char *)this - 64),
         view,
         appLayout,
         0LL,
         0LL,
         sourceArea,
         SWAVM_PLACEMODE,
         SWAVS_APPLAUNCH,
         0LL);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xF4u, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v4);
  return v5;
}
