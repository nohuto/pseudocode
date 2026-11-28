/*
 * XREFs of ?ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ @ 0x180492FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 */

void __fastcall CDragVisual::ShowPlaceModeEntryAnimation(CDragVisual *this)
{
  int v2; // eax
  HRESULT v3; // eax
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+30h] [rbp-38h] BYREF
  Geometry::CRect rcThumbnail; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&rcThumbnail.left = *(_QWORD *)&this->gap30;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rcThumbnail);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&rcThumbnail,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&rcThumbnail);
  if ( HIDWORD(this->_spCachedThumbnailParent.ptr_) == 6 && this->_spAccessibleObject.ptr_ )
  {
    v2 = this->_rcWindow.bottom - this->_rcWindow.top;
    rcThumbnail = this->_rcWindow;
    InflateRect(
      &rcThumbnail,
      (int)(float)((float)(this->_rcWindow.right - this->_rcWindow.left) * -0.3125),
      (int)(float)((float)v2 * -0.3125));
    v3 = ((__int64 (__fastcall *)(IDragVisualAcc *, Geometry::CRect *, _QWORD, _QWORD))this->_spAccessibleObject.ptr_->ShowFocus)(
           this->_spAccessibleObject.ptr_,
           &rcThumbnail,
           0LL,
           0LL);
    if ( v3 >= 0 )
      CDragVisual::_UpdateThumbnail(
        (CDragVisual *)((char *)this - 16),
        (DCompThumbnailAnimation)18,
        Telemetry,
        None,
        0LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x49Du,
        "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
        v3);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
