/*
 * XREFs of ??0RemoteAppPrivilegedOperationBroker@@QEAA@XZ @ 0x1803951F8
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x180395158 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RemoteAppPrivilegedOperationBroker::RemoteAppPrivilegedOperationBroker(
        RemoteAppPrivilegedOperationBroker *this)
{
  this->refcount_ = 1;
  this->__vftable = (RemoteAppPrivilegedOperationBroker_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (RemoteAppPrivilegedOperationBroker_vtbl *)RemoteAppPrivilegedOperationBroker::`vftable';
  this->_spPresentationOperations.ptr_ = 0LL;
  this->_spArrangementOperations.ptr_ = 0LL;
}
