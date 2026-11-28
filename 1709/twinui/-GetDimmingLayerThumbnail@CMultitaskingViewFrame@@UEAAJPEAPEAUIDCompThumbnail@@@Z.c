/*
 * XREFs of ?GetDimmingLayerThumbnail@CMultitaskingViewFrame@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x1802F4680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F40A8 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetDimmingLayerThumbnail(
        CMultitaskingViewFrame *this,
        IDCompThumbnail **ppDimmingLayer)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spRootElement; // rcx
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFrameElement> spFrame; // [rsp+30h] [rbp+8h] BYREF

  *ppDimmingLayer = 0LL;
  p_spRootElement = &this->_spRootElement;
  if ( p_spRootElement->ptr_ )
  {
    spFrame.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(
           p_spRootElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFrameElement> >)&spFrame);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = spFrame.ptr_->GetDimmingLayerThumbnail(spFrame.ptr_, ppDimmingLayer);
      v4 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x2A6u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2A5u,
        "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrame);
  }
  else
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x2A3u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147019873);
  }
  return v4;
}
