/*
 * XREFs of ?BeginBatch@CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAAXAEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18033EBB8
 * Callers:
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x18033F6CC (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::BeginBatch(
        DCompThumbnailHelpers::CDCompFactoryBatcher *this,
        const Microsoft::WRL::ComPtr<IDCompBatcher> *spBatcher,
        const _GUID *animationTelemetryGuid,
        IDCompBatcher *a4)
{
  IDCompBatcher *ptr; // rdi
  IDCompBatcher *v7; // rax
  IDCompBatchAnimationCallback *v8; // rcx
  Microsoft::WRL::ComPtr<IDCompBatcher> v9; // [rsp+48h] [rbp+20h] BYREF

  v9.ptr_ = a4;
  ptr = spBatcher->ptr_;
  if ( this->_spBatcher.ptr_ != spBatcher->ptr_ )
  {
    v9.ptr_ = spBatcher->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
    v9.ptr_ = this->_spBatcher.ptr_;
    this->_spBatcher.ptr_ = ptr;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v9);
  }
  this->_spBatcher.ptr_->BeginUpdates(this->_spBatcher.ptr_, animationTelemetryGuid);
  v7 = (IDCompBatcher *)this->_spAnimationCallback.ptr_;
  if ( v7 )
  {
    this->_spAnimationCallback.ptr_ = 0LL;
    v9.ptr_ = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
  }
  v8 = this->_spAnimationCallback.ptr_;
  if ( v8 )
    v8->OnBeginBatchUpdate(v8);
}
