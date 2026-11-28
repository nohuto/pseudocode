/*
 * XREFs of ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1804431D8
 * Callers:
 *     ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x180443044 (--$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntry@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSoftLandingQueryEntry::CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  this->__vftable = (CSoftLandingQueryEntry_vtbl *)Microsoft::WRL::ChainInterfaces<IVirtualDesktopItemInternal,IVirtualDesktopItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->__vftable = (CSoftLandingQueryEntry_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingQueryEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_type = -1;
  this->_pszName = 0LL;
  this->_pszClassName = 0LL;
  this->_pszAutomationId = 0LL;
  this->__vftable = (CSoftLandingQueryEntry_vtbl *)CSoftLandingQueryEntry::`vftable';
  *(_WORD *)&this->_rootElement = 256;
}
