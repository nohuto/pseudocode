/*
 * XREFs of ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18001F0E8 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004D5E8 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E2CC (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009AA38 (-CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImme.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x18009AB00 (--$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@.c)
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABED8 (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ @ 0x18016093C (--1-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801E39BC (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x1801E3B38 (-erase@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ??_G?$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180427460 (--_G-$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z @ 0x1804274E0 (-AddPositionAdjustment@PositionAdjustmentHistory@@UEAA-AW4PositionAdjustmentAction@@PEAUIApplica.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18043E948 (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPositionAdjustmentHistory@@UIPositionAdjustmentHistoryTestHook@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006E230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPositionAdjustm.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(
        Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *this)
{
  TouchpadActionsGestureHandler *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture> *)ptr);
  }
  return result;
}
