/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VItemAnimationCoordinatorBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18030BCF4
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemCloseAnimationCoordinator@@V1@AEAPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCloseAnimationCoordinator@@AEAPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x18030BC58 (--$MakeAndInitialize@VSwitchItemCloseAnimationCoordinator@@V1@AEAPEAUISwitchThumbnailFactory@@AE.c)
 *     ??$MakeAndInitialize@VVirtualDesktopAddAnimationCoordinator@@V1@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAddAnimationCoordinator@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x180313BFC (--$MakeAndInitialize@VVirtualDesktopAddAnimationCoordinator@@V1@AEAHAEAPEAUISwitchThumbnailFacto.c)
 *     ??0VirtualDesktopRemoveAnimationCoordinator@@QEAA@XZ @ 0x180314464 (--0VirtualDesktopRemoveAnimationCoordinator@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase> *this)
{
  this->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>_vtbl *)ItemAnimationCoordinatorBase::`vftable';
  this->m_dcompFactory.ptr_ = 0LL;
  this->m_addedElements._parray = 0LL;
  this->m_addedElements._celem = 0LL;
  this->m_addedElements._parrayT = 0LL;
  this->m_addedElements._celemCapacity = 0LL;
  this->m_removedElements._parray = 0LL;
  this->m_removedElements._celem = 0LL;
  this->m_removedElements._parrayT = 0LL;
  this->m_removedElements._celemCapacity = 0LL;
  this->m_shownElements._parray = 0LL;
  this->m_shownElements._celem = 0LL;
  this->m_shownElements._parrayT = 0LL;
  this->m_shownElements._celemCapacity = 0LL;
  this->m_hiddenElements._parray = 0LL;
  this->m_hiddenElements._celem = 0LL;
  this->m_hiddenElements._parrayT = 0LL;
  this->m_hiddenElements._celemCapacity = 0LL;
  this->m_movedElements._parray = 0LL;
  this->m_movedElements._celem = 0LL;
  this->m_movedElements._parrayT = 0LL;
  this->m_movedElements._celemCapacity = 0LL;
  this->m_clipChangedElements._parray = 0LL;
  this->m_clipChangedElements._celem = 0LL;
  this->m_clipChangedElements._parrayT = 0LL;
  this->m_clipChangedElements._celemCapacity = 0LL;
  this->m_batcher._spBatcher.ptr_ = 0LL;
  this->m_batcher._spAnimationCallback.ptr_ = 0LL;
  this->m_gatheringElements = 1;
  this->refcount_ = 1;
  this->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ItemAnimationCoordinatorBase>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
}
