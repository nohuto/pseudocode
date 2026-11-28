/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewDragVisual@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@N@Z @ 0x18033FC28
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z @ 0x18033F804 (--$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMul.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5E8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D97E8 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@@@Z @ 0x1800D9A7C (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall MultitaskingViewDragVisual::RuntimeClassInitialize(
        MultitaskingViewDragVisual *this,
        ISwitchThumbnailFactory *thumbnailFactory,
        IMultitaskingViewElement *rootElement,
        IAppLayoutItem *sourceElement,
        const Geometry::CSize *dragOffset,
        long double dragVisualShrinkRatio)
{
  IDCompThumbnail *ptr; // rbx
  HRESULT v11; // ebx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *v12; // rax
  HRESULT v13; // eax
  Geometry::CRect *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  int v18; // r9d
  HRESULT v19; // eax
  unsigned int v20; // edx
  IMultitaskingViewDragSource *v21; // rbx
  HRESULT v22; // eax
  __int128 v24; // [rsp+30h] [rbp-50h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> source; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> dragVisualRoot; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> sourceVisual; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect content; // [rsp+58h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v29; // [rsp+68h] [rbp-18h] BYREF
  int v30; // [rsp+70h] [rbp-10h]
  int v31; // [rsp+74h] [rbp-Ch]
  void *retaddr; // [rsp+B8h] [rbp+38h]

  ptr = rootElement->GetThumbnailForChildren(rootElement, &v24)->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24);
  if ( ptr )
  {
    dragVisualRoot.ptr_ = 0LL;
    *(_QWORD *)&v24 = 0x100000001LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragVisualRoot);
    v12 = rootElement->GetThumbnailForChildren(rootElement, &v29);
    v11 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))thumbnailFactory->CreateEmptyThumbnail)(
            thumbnailFactory,
            v12->ptr_,
            v24,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &dragVisualRoot);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Au,
        "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        v11);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dragVisualRoot);
      return (unsigned int)v11;
    }
    source.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&source);
    v13 = sourceElement->QueryInterface(sourceElement, &GUID_f8242c35_7f82_4b56_b5c8_37345206289d, (void **)&source);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Du,
        "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        v13);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&source);
      goto LABEL_18;
    }
    v14 = source.ptr_->GetSourcePosition(source.ptr_, &v29);
    v15 = -dragOffset->cx;
    v16 = -dragOffset->cy;
    v17 = v14->bottom - v14->top - dragOffset->cy;
    v18 = v14->right - v14->left;
    HIDWORD(v24) = 0;
    content.bottom = v17;
    *(_QWORD *)((char *)&v24 + 4) = (unsigned int)(v17 - v16);
    content.left = v15;
    content.right = v15 + v18;
    LODWORD(v24) = v18;
    content.top = v16;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24 + 1);
    v19 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, GUID *, char *))thumbnailFactory->CreateEmptyThumbnail)(
            thumbnailFactory,
            dragVisualRoot.ptr_,
            v24,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)&v24 + 8);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, Geometry::CRect *, _QWORD, _QWORD))(**((_QWORD **)&v24 + 1) + 24LL))(
              *((_QWORD *)&v24 + 1),
              &content,
              0LL,
              0LL);
      v11 = v19;
      if ( v19 >= 0 )
      {
        sourceVisual.ptr_ = 0LL;
        v21 = source.ptr_;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&sourceVisual);
        v29.ptr_ = 0LL;
        v30 = content.right - content.left;
        v31 = content.bottom - content.top;
        v22 = v21->CreateDragVisual(
                v21,
                thumbnailFactory,
                *((IDCompThumbnail **)&v24 + 1),
                (const Geometry::CRect *)&v29,
                &sourceVisual.ptr_);
        v11 = v22;
        if ( v22 >= 0 )
        {
          this->m_dragOffset = *dragOffset;
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(&this->m_rootThumbnail, &dragVisualRoot);
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(
            &this->m_contentThumbnail,
            (const Microsoft::WRL::ComPtr<IDCompThumbnail> *)&v24 + 1);
          LODWORD(v24) = content.right - content.left;
          DWORD1(v24) = content.bottom - content.top;
          this->m_contentSize = (Geometry::CSize)v24;
          Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->m_sourceVisual, &sourceVisual);
          this->m_dragVisualShrinkRatio = dragVisualShrinkRatio;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&this->m_sourceElement, sourceElement);
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x49u,
            "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
            v22);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&sourceVisual);
        goto LABEL_16;
      }
      v20 = 69;
    }
    else
    {
      v20 = 68;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
      v19);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24 + 1);
    goto LABEL_17;
  }
  v11 = -2147019873;
  wil::details::in1diag3::Return_Hr(retaddr, 0x37u, "shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", -2147019873);
  return (unsigned int)v11;
}
