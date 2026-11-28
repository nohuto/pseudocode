/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x18032EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopNewElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopNewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032DF80 (--$As@UIVirtualDesktopNewElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EAC0 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVirtualDesktopBarElement::v_LayoutChildren(CVirtualDesktopBarElement *this)
{
  int top; // edx
  IDCompThumbnail *ptr; // rcx
  int v4; // eax
  int v5; // edi
  Geometry::CRect v6; // xmm6
  int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  LANGID ThreadUILanguage_0; // ax
  int v11; // edi
  int v12; // eax
  int scrollViewerHorizontalMargin; // eax
  int v14; // ecx
  Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> spNewDesktopElement; // [rsp+38h] [rbp-29h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-21h] BYREF
  Geometry::CRect rcNewDesktopButton_8; // [rsp+58h] [rbp-9h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+68h] [rbp+7h] BYREF
  _BYTE rcScrollViewer[24]; // [rsp+70h] [rbp+Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v18,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v18);
  top = this->_rcElementPosition.top;
  ptr = this->_spThumbnail.ptr_;
  LODWORD(v18.ptr_) = this->_rcElementPosition.left;
  *(_DWORD *)rcScrollViewer = LODWORD(v18.ptr_) + 1;
  HIDWORD(v18.ptr_) = top;
  *(_DWORD *)&rcScrollViewer[4] = top + 1;
  ptr->SetRect(ptr, (const tagRECT *)&v18, None, 0LL);
  CVirtualDesktopBarElement::_LayoutBackground(this);
  v4 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  *(_QWORD *)&rcNewDesktopButton_8.left = 0LL;
  v5 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  spNewDesktopElement.ptr_ = 0LL;
  batch._spBatcher.ptr_ = 0LL;
  *(_QWORD *)&rcNewDesktopButton_8.right = __PAIR64__(v4, v5);
  v6 = rcNewDesktopButton_8;
  v7 = _mm_srli_si128(*(__m128i *)&rcNewDesktopButton_8, 8).m128i_i32[1];
  v8 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopNewElement>(
         &this->_spNewDesktopElement,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> >)&batch);
  if ( v8 < 0 )
  {
    v9 = 247;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v8);
    goto LABEL_8;
  }
  v8 = ((__int64 (__fastcall *)(IDCompBatcher *, Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> *))batch._spBatcher.ptr_->BeginUpdates)(
         batch._spBatcher.ptr_,
         &spNewDesktopElement);
  if ( v8 < 0 )
  {
    v9 = 248;
    goto LABEL_3;
  }
  if ( v7 <= SLODWORD(spNewDesktopElement.ptr_) )
    v7 = (int)spNewDesktopElement.ptr_;
LABEL_8:
  rcNewDesktopButton_8.left = rcNewDesktopButton_8.right - v7;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v11 = v5 - rcNewDesktopButton_8.right;
    v12 = v11 - rcNewDesktopButton_8.left;
    rcNewDesktopButton_8.left = v11;
    rcNewDesktopButton_8.right += v12;
  }
  this->_spNewDesktopElement.ptr_->SetPosition(this->_spNewDesktopElement.ptr_, &rcNewDesktopButton_8);
  scrollViewerHorizontalMargin = this->_metrics.scrollViewerHorizontalMargin;
  v14 = rcNewDesktopButton_8.right - rcNewDesktopButton_8.left;
  *(Geometry::CRect *)&rcScrollViewer[8] = v6;
  if ( scrollViewerHorizontalMargin > rcNewDesktopButton_8.right - rcNewDesktopButton_8.left )
    v14 = scrollViewerHorizontalMargin;
  *(_DWORD *)&rcScrollViewer[16] -= v14;
  *(_DWORD *)&rcScrollViewer[8] = v14;
  this->_spDesktopContainerScrollElement.ptr_->SetPosition(
    this->_spDesktopContainerScrollElement.ptr_,
    (const Geometry::CRect *)&rcScrollViewer[8]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batch);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch._spAnimationCallback);
}
