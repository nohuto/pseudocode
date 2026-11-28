/*
 * XREFs of ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801897A4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180063A48 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801EEE34 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *__fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *_Right)
{
  IApplicationView *ptr; // rcx
  ICallingProcessInfo *v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v7 != _Right )
  {
    ptr = (IApplicationView *)_Right->ptr_;
    _Right->ptr_ = 0LL;
  }
  v5 = (ICallingProcessInfo *)this->first.ptr_;
  this->first.ptr_ = ptr;
  v7.ptr_ = v5;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  std::shared_ptr<ViewInfoAuto>::operator=(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->second,
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&_Right[1]);
  return this;
}
