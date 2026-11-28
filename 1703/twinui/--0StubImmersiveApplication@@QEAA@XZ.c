/*
 * XREFs of ??0StubImmersiveApplication@@QEAA@XZ @ 0x180343DF0
 * Callers:
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1803416B0 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StubImmersiveApplication::StubImmersiveApplication(StubImmersiveApplication *this)
{
  this->refcount_ = 1;
  this->__vftable = (StubImmersiveApplication_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplication,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (StubImmersiveApplication_vtbl *)StubImmersiveApplication::`vftable';
  this->m_appId._pszStringData = 0LL;
  this->m_appId._cchStringData = 0LL;
  this->m_appId._cchStringDataCapacity = 0LL;
}
