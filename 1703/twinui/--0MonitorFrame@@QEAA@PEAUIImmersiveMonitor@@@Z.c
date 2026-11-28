/*
 * XREFs of ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x18031857C
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18031B19C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x18031BA1C (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall MonitorFrame::MonitorFrame(MonitorFrame *this, IImmersiveMonitor *pMonitor)
{
  this->spMonitor.ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)this);
  this->spFrame.ptr_ = 0LL;
  this->spFilteredItemsByMonitor.ptr_ = 0LL;
  this->spInvokeDismissAnimationCoordinator.ptr_ = 0LL;
}
