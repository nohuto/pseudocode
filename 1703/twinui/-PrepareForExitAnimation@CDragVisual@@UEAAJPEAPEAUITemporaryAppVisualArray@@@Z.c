/*
 * XREFs of ?PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180491FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180493360 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 */

__int64 __fastcall CDragVisual::PrepareForExitAnimation(CDragVisual *this, ITemporaryAppVisualArray **ppArray)
{
  int v4; // esi
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+50h] [rbp+8h] BYREF

  if ( ppArray )
    *ppArray = 0LL;
  v4 = 0;
  if ( HIBYTE(this->_rcInitialRect.top)
    || !this->_spAccessibleObject.ptr_
    || (v7.ptr_ = *(IAppLayoutItem **)&this->gap30,
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7),
        DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
          &batch,
          (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v7,
          &GUID_NULL,
          0LL),
        Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v7),
        v4 = ((__int64 (__fastcall *)(IDragVisualAcc *, Geometry::CRect *, _QWORD, _QWORD))this->_spAccessibleObject.ptr_->ShowFocus)(
               this->_spAccessibleObject.ptr_,
               &this->_rcWindow,
               0LL,
               0LL),
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch),
        v4 >= 0) )
  {
    if ( ppArray )
      return (unsigned int)CDragVisual::_CreateTempAppVisuals((CDragVisual *)((char *)this - 16), ppArray);
  }
  return (unsigned int)v4;
}
