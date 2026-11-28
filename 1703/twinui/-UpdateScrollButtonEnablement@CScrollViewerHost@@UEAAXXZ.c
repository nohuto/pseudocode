/*
 * XREFs of ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x1800D5FE0
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D6248 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIScrollButtonContainer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainer@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032B414 (--$As@UIScrollButtonContainer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonEnablement(CScrollViewerHost *this)
{
  int *p_cyBottomHeight; // rcx
  HRESULT v3; // eax
  __int64 v4; // rdx
  IScrollButtonContainer *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IScrollButtonContainer> spScrollButtonContainer; // [rsp+40h] [rbp+8h] BYREF

  spScrollButtonContainer.ptr_ = 0LL;
  p_cyBottomHeight = &this->_metrics.margins.cyBottomHeight;
  if ( *(_QWORD *)p_cyBottomHeight )
  {
    v3 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainer>(
           (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)p_cyBottomHeight,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainer> >)&spScrollButtonContainer);
    if ( v3 >= 0 )
    {
      if ( (*(double (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.margins.cxRightWidth + 48LL))(*(_QWORD *)&this->_metrics.margins.cxRightWidth) >= 0.0001 )
        v4 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(
                             (*(double (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.margins.cxRightWidth + 48LL))(*(_QWORD *)&this->_metrics.margins.cxRightWidth)
                           - 100.0) & _xmm) < 0.0001;
      else
        v4 = 2LL;
      spScrollButtonContainer.ptr_->SetDisabledButton(spScrollButtonContainer.ptr_, (ScrollButton)v4);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA3u,
        "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
        v3);
    }
    ptr = spScrollButtonContainer.ptr_;
    if ( spScrollButtonContainer.ptr_ )
    {
      spScrollButtonContainer.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
}
