/*
 * XREFs of _lambda_3620ca84e17db7610b457f2d5c27bd2d_::operator() @ 0x180334FA8
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_3620ca84e17db7610b457f2d5c27bd2d_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180334F50 (--$LambdaCustomPaintProc@V_lambda_3620ca84e17db7610b457f2d5c27bd2d_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180327BC4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x1803318D4 (-DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidC.c)
 *     ??$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphButtonStateMetrics@@AEAU1@00@Z @ 0x180334F64 (--$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphB.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall lambda_3620ca84e17db7610b457f2d5c27bd2d_::operator()(
        ID2D1DeviceContext *pContext,
        tagSIZE size,
        __int64 a3)
{
  __int64 v5; // rax
  HRESULT v6; // eax
  GlyphButtonStateMetrics *StateBased; // rax
  __int128 v8; // xmm0
  HRESULT (__fastcall *Flush)(ID2D1RenderTarget *, unsigned __int64 *, unsigned __int64 *); // xmm1_8
  float highContrastOpacity; // eax
  float v11; // xmm0_4
  unsigned int Color; // eax
  float v13; // xmm0_4
  unsigned int v14; // eax
  unsigned int v15; // eax
  __m256i stateMetrics; // [rsp+58h] [rbp-29h] OVERLAPPED BYREF
  float v17; // [rsp+78h] [rbp-9h]
  _D3DCOLORVALUE result; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v19[24]; // [rsp+90h] [rbp+Fh] OVERLAPPED BYREF
  float v20; // [rsp+A8h] [rbp+27h]
  float v21; // [rsp+ACh] [rbp+2Bh]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_DWORD *)&v19[16] = 0;
  *(_DWORD *)&v19[20] = 0;
  stateMetrics.m256i_i64[0] = 0LL;
  v20 = (float)(int)a3;
  v21 = (float)SHIDWORD(a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stateMetrics);
  v5 = **(_QWORD **)&size;
  *(_OWORD *)v19 = _xmm;
  v6 = (*(__int64 (__fastcall **)(tagSIZE, _BYTE *, _QWORD, __m256i *))(v5 + 64))(size, v19, 0LL, &stateMetrics);
  if ( v6 >= 0 )
  {
    if ( (*((unsigned __int8 (__fastcall **)(void (__fastcall **)(ID2D1RenderTarget *, ID2D1Bitmap *, ID2D1Brush *, D2D1_OPACITY_MASK_CONTENT, const D2D_RECT_F *, const D2D_RECT_F *)))pContext->FillOpacityMask
          + 5))(&pContext->FillOpacityMask) )
    {
      StateBased = CMultitaskingViewButtonElement::_GetStateBasedValue<GlyphButtonStateMetrics>(
                     (CMultitaskingViewButtonElement *)pContext->__vftable,
                     (GlyphButtonStateMetrics *)((char *)&pContext->DrawGlyphRun + 4),
                     (GlyphButtonStateMetrics *)&pContext->GetAntialiasMode,
                     (GlyphButtonStateMetrics *)((char *)&pContext->SetTextRenderingParams + 4));
      v8 = *(_OWORD *)&StateBased->clrBorder;
      Flush = *(HRESULT (__fastcall **)(ID2D1RenderTarget *, unsigned __int64 *, unsigned __int64 *))&StateBased->clrGlyph;
      highContrastOpacity = StateBased->glyphOpacity.highContrastOpacity;
    }
    else
    {
      v8 = *(_OWORD *)&pContext->PushLayer;
      Flush = pContext->Flush;
      highContrastOpacity = *(float *)&pContext->SaveDrawingState;
    }
    v17 = highContrastOpacity;
    stateMetrics.m256i_i64[3] = (__int64)Flush;
    *(_OWORD *)&stateMetrics.m256i_u64[1] = v8;
    v11 = HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)&stateMetrics.m256i_u64[2]);
    Color = CImmersiveColor::GetColor(stateMetrics.m256i_u32[3]);
    *(_D3DCOLORVALUE *)v19 = *D2DUtil::ConvertColor(&result, Color, v11);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)stateMetrics.m256i_i64[0] + 64LL))(
      stateMetrics.m256i_i64[0],
      v19);
    (*(void (__fastcall **)(tagSIZE, _BYTE *, __int64))(**(_QWORD **)&size + 136LL))(
      size,
      &v19[16],
      stateMetrics.m256i_i64[0]);
    v13 = HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)((char *)&stateMetrics.m256i_u64[3]
                                                                                            + 4));
    v14 = CImmersiveColor::GetColor(stateMetrics.m256i_u32[6]);
    *(_D3DCOLORVALUE *)v19 = *D2DUtil::ConvertColor(&result, v14, v13);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)stateMetrics.m256i_i64[0] + 64LL))(
      stateMetrics.m256i_i64[0],
      v19);
    (*(void (__fastcall **)(tagSIZE, void (__fastcall **)(ID2D1RenderTarget *, const wchar_t *, unsigned int, IDWriteTextFormat *, const D2D_RECT_F *, ID2D1Brush *, D2D1_DRAW_TEXT_OPTIONS, DWRITE_MEASURING_MODE), __int64, void (__fastcall *)(ID2D1RenderTarget *, ID2D1DrawingStateBlock *), _BYTE *, __int64, _DWORD, _DWORD))(**(_QWORD **)&size + 216LL))(
      size,
      &pContext->DrawTextW,
      1LL,
      pContext->RestoreDrawingState,
      &v19[16],
      stateMetrics.m256i_i64[0],
      0,
      0);
    v15 = CImmersiveColor::GetColor(stateMetrics.m256i_u32[2]);
    if ( HIDWORD(pContext->DrawTextLayout) && HIBYTE(v15) )
    {
      *(_D3DCOLORVALUE *)v19 = *D2DUtil::ConvertColor(&result, v15, (float)HIBYTE(v15) / 255.0);
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)stateMetrics.m256i_i64[0] + 64LL))(
        stateMetrics.m256i_i64[0],
        v19);
      MultitaskingViewUtils::DrawInsetRect(
        *(ID2D1DeviceContext **)&size,
        (const __m128i *)&v19[16],
        (ID2D1SolidColorBrush *)stateMetrics.m256i_i64[0],
        HIDWORD(pContext->DrawTextLayout));
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA3u, "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stateMetrics);
}
