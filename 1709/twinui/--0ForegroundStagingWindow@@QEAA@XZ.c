/*
 * XREFs of ??0ForegroundStagingWindow@@QEAA@XZ @ 0x18009A324
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x18009A034 (--$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ForegroundStagingWindow::ForegroundStagingWindow(ForegroundStagingWindow *this)
{
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IForegroundStagingWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IForegroundStagingWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IForegroundStagingWindow>::IForegroundStagingWindow::IUnknown::__vftable = (ForegroundStagingWindow_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IForegroundStagingWindow>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_hwnd = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IForegroundStagingWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IForegroundStagingWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IForegroundStagingWindow>::IForegroundStagingWindow::IUnknown::__vftable = (ForegroundStagingWindow_vtbl *)ForegroundStagingWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IForegroundStagingWindow>'};
  this->CWRLImpWndProc<ForegroundStagingWindow>::__vftable = (CWRLImpWndProc<ForegroundStagingWindow>_vtbl *)ForegroundStagingWindow::`vftable'{for `CWRLImpWndProc<ForegroundStagingWindow>'};
}
