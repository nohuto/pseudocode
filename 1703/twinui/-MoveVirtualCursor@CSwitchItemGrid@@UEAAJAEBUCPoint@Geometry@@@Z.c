/*
 * XREFs of ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18032AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D99DC (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x18032A748 (-BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x18032A9F4 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 *     ?HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z @ 0x180337CBC (-HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CSwitchItemGrid::MoveVirtualCursor(CSwitchItemGrid *this, const Geometry::CPoint *himetricOffset)
{
  IMMERSIVE_COLOR_TYPE *p_clrPlate; // r14
  IObservableObjectArrayChangedBeginEnd *pHandler; // rcx
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  HighContrastAwareOpacity<double> backgroundOpacity; // xmm0
  IMMERSIVE_COLOR_TYPE clrBorder; // r8d
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v13; // rdi
  IMultitaskingViewElement *ptr; // rbx
  HighContrastAwareOpacity<float> glyphOpacity; // rax
  int v16; // r12d
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v17; // r13
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v18; // rcx
  Geometry::CRect v19; // xmm0
  int NearestEdgeToPointDistanceSquared; // eax
  ElementMapping coordinateMapping; // [rsp+20h] [rbp-60h] BYREF
  HighContrastAwareOpacity<double> spGridElement; // [rsp+28h] [rbp-58h] OVERLAPPED BYREF
  Geometry::CRect rcElementPosition; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spHitTestElement; // [rsp+48h] [rbp-38h] BYREF
  Geometry::CRect rcRow; // [rsp+58h] [rbp-28h] BYREF
  Geometry::CRect v26; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  if ( this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity )
  {
    p_clrPlate = &this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate;
    (*(void (__fastcall **)(IMMERSIVE_COLOR_TYPE *, ElementMapping *))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate
                                                                     + 120LL))(
      &this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate,
      &coordinateMapping);
    if ( !LOBYTE(this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrBorder) )
    {
      pHandler = this[-1]._switchItemBeginEndListener._pHandler;
      LOBYTE(this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrBorder) = 1;
      v7 = (_DWORD *)((__int64 (__fastcall *)(IObservableObjectArrayChangedBeginEnd *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))pHandler->__vftable[2].AddRef)(
                       pHandler,
                       &spHitTestElement);
      v8 = (v7[3] - v7[1]) / 2;
      LODWORD(spGridElement.normalOpacity) = *v7 + (v7[2] - *v7) / 2;
      HIDWORD(spGridElement.normalOpacity) = v7[1] + v8;
      HIDWORD(spHitTestElement.ptr_) = HIDWORD(spGridElement.normalOpacity) - coordinateMapping.m_ParentToChildOffset.cy;
      LODWORD(spHitTestElement.ptr_) = LODWORD(spGridElement.normalOpacity) - coordinateMapping.m_ParentToChildOffset.cx;
      this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity = (HighContrastAwareOpacity<float>)spHitTestElement.ptr_;
    }
    v9 = MulDiv(
           himetricOffset->x,
           this[-1]._gridLayout.m_totalBounds.left - this[-1]._gridLayout.m_visibleBounds.right,
           this->_metrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness);
    v10 = MulDiv(
            himetricOffset->y,
            this[-1]._gridLayout.m_totalBounds.top - this[-1]._gridLayout.m_visibleBounds.bottom,
            this->_metrics.scrollMetrics.scrollButtonMetrics.glyphPointSize);
    backgroundOpacity = this->_metrics.scrollMetrics.backgroundOpacity;
    LODWORD(this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.normalOpacity) += v9;
    LODWORD(this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity) += v10;
    spGridElement = backgroundOpacity;
    Geometry::CPoint::BoundToRect(
      (Geometry::CPoint *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity,
      (const tagRECT *)&spGridElement);
    GridLayout::HitTestRow(
      (GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity,
      (const Geometry::CPoint *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity,
      (unsigned __int64 *)&spGridElement);
    clrBorder = this->_metrics.thumbnailMetrics.closeButtonMetrics.disabledMetrics.clrBorder;
    rcRow = *(Geometry::CRect *)(*(_QWORD *)&this->_metrics.scrollMetrics.borderWidth
                               + 56LL * *(_QWORD *)&spGridElement.normalOpacity
                               + 8);
    InflateRect(&rcRow, 0, clrBorder);
    Geometry::CPoint::BoundToRect(
      (Geometry::CPoint *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity,
      &rcRow);
    v13 = *(Microsoft::WRL::ComPtr<IMultitaskingViewElement> **)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity;
    ptr = 0LL;
    glyphOpacity = this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity;
    v16 = 0x7FFFFFFF;
    spHitTestElement.ptr_ = 0LL;
    v17 = &v13[*(_QWORD *)&glyphOpacity];
    if ( v13 != v17 )
    {
      while ( 1 )
      {
        spGridElement.normalOpacity = 0.0;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(
          v13,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> >)&spGridElement);
        v18.ptr_ = v13->ptr_;
        *(HighContrastAwareOpacity<float> *)&rcElementPosition.left = this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity;
        rcElementPosition.left += coordinateMapping.m_ParentToChildOffset.cx;
        rcElementPosition.top += coordinateMapping.m_ParentToChildOffset.cy;
        if ( ((unsigned __int8 (__fastcall *)(Microsoft::WRL::ComPtr<IMultitaskingViewElement>, Geometry::CRect *))v18.ptr_->HitTest)(
               v18,
               &rcElementPosition) )
        {
          break;
        }
        rcElementPosition = *v13->ptr_->GetPosition(v13->ptr_, &v26);
        v19 = rcElementPosition;
        rcElementPosition.right -= coordinateMapping.m_ParentToChildOffset.cx;
        rcElementPosition.bottom -= coordinateMapping.m_ParentToChildOffset.cy;
        rcElementPosition.top -= coordinateMapping.m_ParentToChildOffset.cy;
        rcElementPosition.left = _mm_cvtsi128_si32((__m128i)v19) - coordinateMapping.m_ParentToChildOffset.cx;
        NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                              &rcElementPosition,
                                              (const Geometry::CPoint *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity);
        if ( NearestEdgeToPointDistanceSquared < v16 )
        {
          v16 = NearestEdgeToPointDistanceSquared;
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spHitTestElement, v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
        if ( ++v13 == v17 )
          goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spHitTestElement, v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridElement);
LABEL_12:
      ptr = spHitTestElement.ptr_;
    }
    if ( !ElementHelpers::IsSameElement(ptr, (IMultitaskingViewElement *)this[-1]._switchItemBeginEndListener._pHandler) )
      (*(void (__fastcall **)(IMMERSIVE_COLOR_TYPE *, IMultitaskingViewElement *))(*(_QWORD *)p_clrPlate + 288LL))(
        p_clrPlate,
        ptr);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spHitTestElement);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1F2u, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", -2147019873);
    return 2147947423LL;
  }
}
