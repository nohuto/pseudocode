/*
 * XREFs of ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x1802FF29C
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x1800D5B00 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D5E34 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800E6C6C (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x1802FEF74 (--8-$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z.c)
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x1802FFEC4 (-s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NP.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
        CMultitaskingViewFrameElement *this,
        Geometry::CSize pDimmingLayerParent,
        IDCompThumbnail *pGradientParent,
        IDCompThumbnail *ppDimmingLayerThumbnail,
        IDCompThumbnail **ppGradientThumbnail,
        __int64 size)
{
  IDCompThumbnail **v6; // r14
  IDCompThumbnail **v7; // r15
  ContentDimmingMetrics *p_contentDimmingMetrics; // r12
  ISwitchThumbnailFactory *ptr; // rdi
  ISwitchThumbnailFactory_vtbl *v12; // rbx
  unsigned int Color; // eax
  HRESULT v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // edx
  IDCompThumbnail **v17; // rbx
  IDCompThumbnail *v18; // rdi
  __int64 v19; // rdx
  int topVerticalOffset; // eax
  ISwitchThumbnailFactory *v21; // rbx
  HRESULT v22; // eax
  ISwitchThumbnailFactory *v23; // rbx
  float v24; // xmm0_4
  HRESULT DimmingLayerThumbnail; // eax
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> spGradientThumbnail; // [rsp+88h] [rbp+48h] BYREF
  IDCompThumbnail *v29; // [rsp+98h] [rbp+58h]

  v29 = ppDimmingLayerThumbnail;
  spGradientThumbnail.ptr_ = (IDCompThumbnail *)pDimmingLayerParent;
  v6 = ppGradientThumbnail;
  v7 = (IDCompThumbnail **)size;
  *ppGradientThumbnail = 0LL;
  *v7 = 0LL;
  if ( this->_metrics.contentDimmingMetrics.topVerticalOffset )
  {
    p_contentDimmingMetrics = &this->_metrics.contentDimmingMetrics;
    if ( !HighContrastAwareOpacity<float>::operator==(
            &this->_metrics.contentDimmingMetrics.topAlpha,
            &this->_metrics.contentDimmingMetrics.bottomAlpha) )
    {
      ppGradientThumbnail = 0LL;
      ptr = this->_spThumbnailFactory.ptr_;
      size = 0x100000001LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppGradientThumbnail);
      v12 = ptr->__vftable;
      Color = CImmersiveColor::GetColor(0xABu);
      v14 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, IDCompThumbnail ***))v12->CreateSolidColorThumbnail)(
              ptr,
              pGradientParent,
              Color,
              size,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &ppGradientThumbnail);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v17 = ppGradientThumbnail;
        v18 = *ppGradientThumbnail;
        HighContrastAwareOpacity<float>::operator float(&p_contentDimmingMetrics->topAlpha);
        v14 = ((__int64 (__fastcall *)(IDCompThumbnail **, __int64, _QWORD, _QWORD))v18[4].__vftable)(
                v17,
                v19,
                0LL,
                0LL);
        v15 = v14;
        if ( v14 >= 0 )
        {
          topVerticalOffset = this->_metrics.contentDimmingMetrics.topVerticalOffset;
          spGradientThumbnail.ptr_ = 0LL;
          v21 = this->_spThumbnailFactory.ptr_;
          HIDWORD(size) = topVerticalOffset;
          LODWORD(size) = 1;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGradientThumbnail);
          v22 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, __int64, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v21->CreateCustomPaintThumbnail)(
                  v21,
                  v29,
                  size,
                  3LL,
                  &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                  &spGradientThumbnail);
          v15 = v22;
          if ( v22 >= 0 )
          {
            size = (__int64)this;
            spGradientThumbnail.ptr_->CustomPaint(
              spGradientThumbnail.ptr_,
              (void (__fastcall *)(ID2D1DeviceContext *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_53d65c272e2f22496f074a8e8f85e420_,ID2D1DeviceContext *>,
              (__int64)&size);
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppGradientThumbnail);
            *v6 = (IDCompThumbnail *)ppGradientThumbnail;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spGradientThumbnail);
            v15 = 0;
            *v7 = spGradientThumbnail.ptr_;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x385u,
              "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
              v22);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGradientThumbnail);
          goto LABEL_12;
        }
        v16 = 893;
      }
      else
      {
        v16 = 892;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        v14);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppGradientThumbnail);
      return v15;
    }
  }
  v23 = this->_spThumbnailFactory.ptr_;
  v24 = HighContrastAwareOpacity<float>::operator float(&this->_metrics.contentDimmingMetrics.topAlpha);
  DimmingLayerThumbnail = CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(v23, v24, pGradientParent, v6);
  v15 = DimmingLayerThumbnail;
  if ( DimmingLayerThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x374u,
      "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      DimmingLayerThumbnail);
  return v15;
}
