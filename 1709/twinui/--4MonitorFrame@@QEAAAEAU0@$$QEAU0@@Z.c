/*
 * XREFs of ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802EB604
 * Callers:
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x1802EE6E0 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x1802EE7CC (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3D48 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

MonitorFrame *__fastcall MonitorFrame::operator=(
        MonitorFrame *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *__that)
{
  IImmersiveMonitor *ptr; // rcx
  IImmersiveMonitor *v5; // rax
  Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection> *v6; // rax
  ISwitchItemFilteredCollection *v7; // rcx
  ICallingProcessInfo *v8; // rax
  IAnimationCoordinator *v9; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v10; // rdi
  ICallingProcessInfo *v11; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v13 != __that )
  {
    ptr = (IImmersiveMonitor *)__that->ptr_;
    __that->ptr_ = 0LL;
  }
  v5 = this->spMonitor.ptr_;
  this->spMonitor.ptr_ = ptr;
  v13.ptr_ = (ICallingProcessInfo *)v5;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
    &this->spFrame,
    (Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&__that[1]);
  v6 = (Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection> *)&__that[2];
  v7 = 0LL;
  if ( &v13 != &__that[2] )
  {
    v7 = v6->ptr_;
    v6->ptr_ = 0LL;
  }
  v8 = (ICallingProcessInfo *)this->spFilteredItemsByMonitor.ptr_;
  this->spFilteredItemsByMonitor.ptr_ = v7;
  v13.ptr_ = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
  v9 = 0LL;
  v10 = __that + 3;
  if ( &v13 != v10 )
  {
    v9 = (IAnimationCoordinator *)v10->ptr_;
    v10->ptr_ = 0LL;
  }
  v11 = (ICallingProcessInfo *)this->spInvokeDismissAnimationCoordinator.ptr_;
  this->spInvokeDismissAnimationCoordinator.ptr_ = v9;
  v13.ptr_ = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
  return this;
}
