/*
 * XREFs of ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x180492890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18049494C (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CDragVisual::SetDragStartRect(CDragVisual *this, tagRECT *rc)
{
  Geometry::CRect rcWindow; // xmm0
  int bottom; // eax
  IDragVisualHost *ptr; // rdx
  Geometry::CRect v6; // xmm1
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7[2]; // [rsp+30h] [rbp-50h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcClient; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcThumbnailOld; // [rsp+60h] [rbp-20h] BYREF

  rcWindow = this->_rcWindow;
  BYTE1(this->_rcInitialRect.top) = 1;
  v7[0] = *(Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rc->left;
  LODWORD(v7[1].ptr_) = rc->right;
  bottom = rc->bottom;
  ptr = this->_spHost.ptr_;
  HIDWORD(v7[1].ptr_) = bottom;
  v6 = *(Geometry::CRect *)&v7[0].ptr_;
  this->_rcThumbnail = *(Geometry::CRect *)&v7[0].ptr_;
  rcClient = v6;
  rcThumbnailOld = rcWindow;
  MapWindowPoints(0LL, (HWND)ptr, (LPPOINT)&rcClient, 2u);
  if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), &rcClient) && this->_spAppLayout.ptr_ )
  {
    v7[0] = *(Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap30;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)v7,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)v7);
    if ( !((unsigned __int8 (__fastcall *)(IDragVisualAcc *))this->_spAccessibleObject.ptr_->StartDrag)(this->_spAccessibleObject.ptr_) )
      ((void (__fastcall *)(IDragVisualAcc *, Geometry::CRect *, _QWORD, _QWORD))this->_spAccessibleObject.ptr_->UpdateItem)(
        this->_spAccessibleObject.ptr_,
        &rcThumbnailOld,
        0LL,
        0LL);
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 16),
      TraceLogging|Telemetry,
      (DirtyBitFlags)9,
      None,
      0LL);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
}
