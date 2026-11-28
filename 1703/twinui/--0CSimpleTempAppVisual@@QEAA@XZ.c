/*
 * XREFs of ??0CSimpleTempAppVisual@@QEAA@XZ @ 0x1804E9660
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEAPEAUITemporaryAppVisual@@@Z @ 0x1804E94E8 (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEBUtagRECT@@AEBU2@AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBQEAU4@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEBUtagRECT@@1AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@3AEAPEAUIApplicationView@@@Z @ 0x1804E9588 (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEBUtagRECT@@AEBU2@AEBW4TEMPORARY_APP_VISUAL_TYPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSimpleTempAppVisual::CSimpleTempAppVisual(CSimpleTempAppVisual *this)
{
  this->refcount_ = 1;
  this->__vftable = (CSimpleTempAppVisual_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITemporaryAppVisual,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_appVisualType = TAVT_INVALID;
  this->__vftable = (CSimpleTempAppVisual_vtbl *)CSimpleTempAppVisual::`vftable';
  this->_spView.ptr_ = 0LL;
  this->_hwndTarget = 0LL;
  this->_hwndVisual = 0LL;
  *(_QWORD *)&this->_rcWindowVisual.left = 0LL;
  *(_QWORD *)&this->_rcWindowVisual.right = 0LL;
  *(_QWORD *)&this->_rcLayoutVisual.left = 0LL;
  *(_QWORD *)&this->_rcLayoutVisual.right = 0LL;
}
