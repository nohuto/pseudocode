/*
 * XREFs of ??0CMultitaskingViewHotKeyHandler@@QEAA@XZ @ 0x18009AC40
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x18009AB00 (--$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewHotKeyHandler::CMultitaskingViewHotKeyHandler(CMultitaskingViewHotKeyHandler *this)
{
  CMultitaskingViewHotKeyHandler::AltTabSettings v2; // ebx
  unsigned int pdwData; // [rsp+30h] [rbp+8h] BYREF

  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::IMultitaskingViewHotKeyHandler::IUnknown::__vftable = (CMultitaskingViewHotKeyHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::`vftable'{for `IMultitaskingViewHotKeyHandler'};
  v2 = Default;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::IMultitaskingViewHotKeyHandler::IUnknown::__vftable = (CMultitaskingViewHotKeyHandler_vtbl *)CMultitaskingViewHotKeyHandler::`vftable'{for `IMultitaskingViewHotKeyHandler'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewHotKeyHandler,IImmersiveWindowMessageNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>::IImmersiveWindowMessageNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>_vtbl *)CMultitaskingViewHotKeyHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>'};
  this->_spLastMonitor.ptr_ = 0LL;
  this->_spMessageService.ptr_ = 0LL;
  this->_spMonitorManager.ptr_ = 0LL;
  this->_spAppTargetingTracker.ptr_ = 0LL;
  this->_spMTVTaskScheduler.ptr_ = 0LL;
  this->_spViewCollection.ptr_ = 0LL;
  this->_dwMessageServiceCookie = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"AltTabSettings",
         &pdwData) >= 0
    && pdwData <= 2 )
  {
    v2 = pdwData;
  }
  this->_altTabSetting = v2;
}
