/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034
 * Callers:
 *     ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x18001F07C (-s_GetLayoutBufferRect@CAppTransitionManager@@CA-AUCRect@Geometry@@PEAUIAppLayout@@@Z.c)
 *     ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x180038C44 (-TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180056900 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 *     ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x180056C68 (-_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z.c)
 *     ??1?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x180274A58 (--1-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1802ECB04 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802ECC4C (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180345090 (-AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@.c)
 *     ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x1803475F0 (-WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x1803477CC (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x180529C54 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x18052A2F4 (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x18052DBF0 (-SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayout.c)
 *     ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18052E250 (-FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18052FDB0 (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x180530BCC (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18053303C (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18053492C (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180564970 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 *     ?GetEvictedCountOfType@CAppLayoutOperation@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1805AE1B0 (-GetEvictedCountOfType@CAppLayoutOperation@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1805B2C28 (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054080 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
