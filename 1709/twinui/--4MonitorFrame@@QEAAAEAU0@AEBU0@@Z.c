/*
 * XREFs of ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x1802EB6B4
 * Callers:
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x1802EE6E0 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x1802EE7CC (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x1802EEB34 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802EB5BC (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

MonitorFrame *__fastcall MonitorFrame::operator=(MonitorFrame *this, const Microsoft::WRL::ComPtr<IAppLayout> *__that)
{
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IAppLayout>::operator=((Microsoft::WRL::ComPtr<IAppLayout> *)this, __that);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
    &this->spFrame,
    (const Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *)&__that[1]);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
    (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->spFilteredItemsByMonitor,
    (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&__that[2]);
  ptr = (IAppLayoutItem *)__that[3].ptr_;
  if ( (IAppLayoutItem *)this->spInvokeDismissAnimationCoordinator.ptr_ != ptr )
  {
    v6.ptr_ = ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v6.ptr_ = (IAppLayoutItem *)this->spInvokeDismissAnimationCoordinator.ptr_;
    this->spInvokeDismissAnimationCoordinator.ptr_ = (IAnimationCoordinator *)ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6);
  }
  return this;
}
