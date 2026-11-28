/*
 * XREFs of ??0CAutoPlayUI@@QEAA@XZ @ 0x1801B81E0
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801B7EAC (--$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoPlayUI::CAutoPlayUI(CAutoPlayUI *this)
{
  this->refcount_ = 1;
  this->__vftable = (CAutoPlayUI_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayUI>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pdlg = 0LL;
  this->__vftable = (CAutoPlayUI_vtbl *)CAutoPlayUI::`vftable';
  InitializeCriticalSection(&this->_lockDlg);
  this->_fPromptingForChkDsk = 0;
  this->_hevtSniffComplete = (void *)-1LL;
  this->_hevtChkDskFinished = (void *)-1LL;
}
