/*
 * XREFs of ??0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802ECF08
 * Callers:
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802E8964 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTileActivateBehavior::CTileActivateBehavior(
        CTileActivateBehavior *this,
        ACTIVATION_TRIGGER_FLAGS triggers)
{
  this->refcount_ = 1;
  this->__vftable = (CTileActivateBehavior_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pAttachedElement = 0LL;
  this->__vftable = (CTileActivateBehavior_vtbl *)CTileActivateBehavior::`vftable';
  this->_triggers = triggers;
  this->_fEnabled = 0;
}
