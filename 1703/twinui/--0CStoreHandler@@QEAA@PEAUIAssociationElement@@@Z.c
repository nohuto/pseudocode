/*
 * XREFs of ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x180292FC0
 * Callers:
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x180292754 (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStoreHandler::CStoreHandler(CStoreHandler *this, IAssociationElement *pAssocElement)
{
  this->refcount_ = 1;
  this->__vftable = (CStoreHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CStoreHandler_vtbl *)CStoreHandler::`vftable';
  this->_spAssocElement.ptr_ = pAssocElement;
  if ( pAssocElement )
    pAssocElement->AddRef(pAssocElement);
  this->_spszHintAppDisplayName._pszStringData = 0LL;
  this->_spszHintAppDisplayName._cchStringData = 0LL;
  this->_spszHintAppDisplayName._cchStringDataCapacity = 0LL;
  this->_spszHintAppPackageFamilyName._pszStringData = 0LL;
  this->_spszHintAppPackageFamilyName._cchStringData = 0LL;
  this->_spszHintAppPackageFamilyName._cchStringDataCapacity = 0LL;
}
