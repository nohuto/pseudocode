/*
 * XREFs of ?CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUCRect@Geometry@@PEAPEAUIUnknown@@@Z @ 0x18030A340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18030A748 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18030A794 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::CreateDragVisual(
        SwitchItemThumbnailElement *this,
        ISwitchThumbnailFactory *thumbnailFactory,
        IDCompThumbnail *parentVisual,
        const Geometry::CRect *location,
        IUnknown **punkVisual)
{
  long double ratio; // rbx
  HWND__ **v10; // rax
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  IDCompThumbnail *ptr; // rbx
  IDCompThumbnail_vtbl *v15; // r14
  DCompThumbnailFrameInfo *OuterBorderInfo; // rsi
  DCompThumbnailFrameInfo *InnerBorderInfo; // rax
  double v18; // xmm2_8
  unsigned __int64 v19; // xmm0_8
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnail> thumbnail; // [rsp+50h] [rbp-31h] BYREF
  Geometry::CSize size; // [rsp+58h] [rbp-29h] BYREF
  DCompThumbnailFrameInfo result; // [rsp+60h] [rbp-21h] BYREF
  DCompThumbnailFrameInfo v25; // [rsp+6Ch] [rbp-15h] BYREF
  Geometry::CRect scaled; // [rsp+78h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+57h]

  thumbnail.ptr_ = 0LL;
  *punkVisual = 0LL;
  ratio = this->m_metrics.minHeight.ratio;
  size.cx = location->right - location->left;
  size.cy = location->bottom - location->top;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnail);
  v10 = (HWND__ **)(*(__int64 (__fastcall **)(long double))(**(_QWORD **)&ratio + 40LL))(COERCE_LONG_DOUBLE(*(_QWORD *)&ratio));
  v11 = thumbnailFactory->CreateThumbnail(
          thumbnailFactory,
          parentVisual,
          *v10,
          0x40000000u,
          &size,
          0LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          (void **)&thumbnail);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 362;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      v11);
    goto LABEL_10;
  }
  ptr = thumbnail.ptr_;
  v15 = thumbnail.ptr_->__vftable;
  OuterBorderInfo = SwitchItemThumbnailElement::GetOuterBorderInfo(
                      (SwitchItemThumbnailElement *)((char *)this - 272),
                      &result);
  InnerBorderInfo = SwitchItemThumbnailElement::GetInnerBorderInfo(
                      (SwitchItemThumbnailElement *)((char *)this - 272),
                      &v25);
  v15->SetFrame(ptr, InnerBorderInfo, OuterBorderInfo);
  v18 = *(double *)&this[-1].m_switchItemController.ptr_ - 1.0;
  scaled = *location;
  v19 = _mm_srli_si128((__m128i)scaled, 8).m128i_u64[0];
  InflateRect(
    &scaled,
    (int)((double)((int)v19 - scaled.left) * v18 * 0.5),
    (int)((double)(HIDWORD(v19) - scaled.top) * v18 * 0.5));
  v11 = thumbnail.ptr_->SetRect(thumbnail.ptr_, &scaled, None, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 367;
    goto LABEL_7;
  }
  v11 = ((__int64 (__fastcall *)(IDCompThumbnail *, const Geometry::CRect *, __int64))thumbnail.ptr_->SetRect)(
          thumbnail.ptr_,
          location,
          3LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 368;
    goto LABEL_7;
  }
  v20 = thumbnail.ptr_->QueryInterface(thumbnail.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)punkVisual);
  v12 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x172u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      v20);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnail);
  return v12;
}
