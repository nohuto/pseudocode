/*
 * XREFs of ??0CSnappedWindow@@QEAA@XZ @ 0x1800E099C
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x1800E0024 (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnappedWindow::CSnappedWindow(CSnappedWindow *this)
{
  this->__vftable = (CSnappedWindow_vtbl *)ISnappedWindow::`vftable';
  this->__vftable = (CSnappedWindow_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindow>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  *(_WORD *)&this->_fCanResize = 0;
  this->__vftable = (CSnappedWindow_vtbl *)CSnappedWindow::`vftable';
  this->_fCanMaximize = 0;
  this->_spMonitor.ptr_ = 0LL;
  this->_spAppView.ptr_ = 0LL;
  this->_snapRegion = None;
}
