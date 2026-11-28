/*
 * XREFs of ??0CSettingsFlowController@@QEAA@XZ @ 0x1800B07D0
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B03AC (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  this->refcount_ = 1;
  this->__vftable = (CSettingsFlowController_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CSettingsFlowController_vtbl *)CSettingsFlowController::`vftable';
  this->_spSettingsUI._pe = 0LL;
  this->_spSettingsUI.__vftable = (CSafeElementPtr<SettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  this->_spAccountsSettingsUI._pe = 0LL;
  this->_spAccountsSettingsUI.__vftable = (CSafeElementPtr<AccountsSettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  this->_isDUIInitialized = 0;
}
