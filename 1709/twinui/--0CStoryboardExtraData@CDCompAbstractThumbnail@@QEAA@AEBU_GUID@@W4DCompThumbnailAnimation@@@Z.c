/*
 * XREFs of ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QEAA@AEBU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x1800E2BA4
 * Callers:
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800E2A78 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@De.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::CStoryboardExtraData::CStoryboardExtraData(
        CDCompAbstractThumbnail::CStoryboardExtraData *this,
        const _GUID *animationTelemetryGuid,
        DCompThumbnailAnimation animationType)
{
  _GUID v6; // xmm0

  this->__vftable = (CDCompAbstractThumbnail::CStoryboardExtraData_vtbl *)Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CDCompAbstractThumbnail::CStoryboardExtraData_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CDCompAbstractThumbnail::CStoryboardExtraData_vtbl *)CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
  v6 = *animationTelemetryGuid;
  this->_animationType = animationType;
  this->_animationTelemetryGuid = v6;
  this->_fHaveAnimatedTransitions = 0;
}
