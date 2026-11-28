/*
 * XREFs of ??0IsGameManager@@QEAA@XZ @ 0x18004B80C
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x1800C9040 (--$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IsGameManager::IsGameManager(IsGameManager *this)
{
  this->__vftable = (IsGameManager_vtbl *)Microsoft::WRL::ChainInterfaces<IVirtualDesktopItemInternal,IVirtualDesktopItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->__vftable = (IsGameManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIsGameManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (IsGameManager_vtbl *)IsGameManager::`vftable';
  this->_spGameConfigStore._Myptr = 0LL;
  this->_spKnownGameList.ptr_ = 0LL;
  InitializeSRWLock(&this->_lock.m_srwLock);
  this->_KGLRevision = 0;
  this->_pfnKGLRefreshedCallback = 0LL;
  this->_pvKGLRefreshedCallbackParam = 0LL;
  this->_fReloadInProgress = 0;
  this->_fInDestructor = 0;
  this->_piiFilter.PiiFilterHandle = 0LL;
  this->_piiFilter.Initialized = 0;
  this->_fPiiFilterInitialized = 0;
}
