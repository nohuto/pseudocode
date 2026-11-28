/*
 * XREFs of _lambda_3af5a664789dc2c91cf59bbd873d0637_::operator() @ 0x18032F89C
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_3af5a664789dc2c91cf59bbd873d0637_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18032F370 (--$LambdaCustomPaintProc@V_lambda_3af5a664789dc2c91cf59bbd873d0637_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180186FCC (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180327BC4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18032FFA8 (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall lambda_3af5a664789dc2c91cf59bbd873d0637_::operator()(
        ID2D1DeviceContext *pContext,
        tagSIZE size,
        __int64 a3)
{
  int v3; // ebx
  CMultitaskingViewElementBase *v5; // rcx
  int v7; // eax
  char v8; // r15
  unsigned int Color; // esi
  float v10; // xmm0_4
  HRESULT v11; // eax
  unsigned int v12; // esi
  ID2D1DeviceContext_vtbl *v13; // rax
  const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_cchStringData; // r14
  HRESULT MetricsForText; // eax
  unsigned int v16; // edx
  ID2D1DeviceContext_vtbl *v17; // rcx
  float bottom; // r13d
  LANGID ThreadUILanguage_0; // ax
  float left; // xmm1_4
  float v21; // xmm0_4
  _DWORD *v22; // rax
  unsigned __int64 cchStringData; // rdx
  ID2D1DeviceContext_vtbl *v24; // rcx
  float v25; // xmm0_4
  unsigned int v26; // ecx
  unsigned int v27; // eax
  ID2D1DeviceContext_vtbl *v28; // rax
  float v29; // xmm0_4
  void (__fastcall *v30)(tagSIZE, float *, ITaskService *); // rax
  Microsoft::WRL::ComPtr<ITaskService> v32; // [rsp+58h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > szShortTitle; // [rsp+60h] [rbp-81h] BYREF
  __int64 v34; // [rsp+78h] [rbp-69h]
  _D3DCOLORVALUE result; // [rsp+80h] [rbp-61h] BYREF
  float v36[2]; // [rsp+90h] [rbp-51h] BYREF
  D2D_RECT_F rcDim; // [rsp+98h] [rbp-49h] BYREF
  float v38; // [rsp+A8h] [rbp-39h]
  float v39; // [rsp+ACh] [rbp-35h]
  _BYTE v40[28]; // [rsp+B0h] [rbp-31h] OVERLAPPED BYREF
  void *retaddr; // [rsp+140h] [rbp+5Fh]

  v3 = a3;
  v5 = (CMultitaskingViewElementBase *)pContext->__vftable;
  *(_QWORD *)&rcDim.right = a3;
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(v5)
    || *(_BYTE *)(*(__int64 (__fastcall **)(HRESULT (__fastcall *)(ID2D1RenderTarget *, IWICBitmapSource *, const D2D1_BITMAP_PROPERTIES *, ID2D1Bitmap **)))(*(_QWORD *)pContext->__vftable[1].CreateBitmapFromWicBitmap + 56LL))(pContext->__vftable[1].CreateBitmapFromWicBitmap)
    || (LOBYTE(v7) = CMultitaskingViewButtonElement::_CalcButtonRenderMode((CMultitaskingViewButtonElement *)pContext->__vftable),
        v8 = 1,
        v7) )
  {
    v8 = 0;
  }
  v32.ptr_ = 0LL;
  Color = CImmersiveColor::GetColor(0xBEu);
  if ( v8 )
    szShortTitle._pszStringData = (wchar_t *)pContext->PopAxisAlignedClip;
  else
    szShortTitle._pszStringData = (wchar_t *)0x3F8000003F800000LL;
  v10 = HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)&szShortTitle);
  *(_D3DCOLORVALUE *)v40 = *D2DUtil::ConvertColor(&result, Color, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v11 = (*(__int64 (__fastcall **)(tagSIZE, _BYTE *, _QWORD, Microsoft::WRL::ComPtr<ITaskService> *))(**(_QWORD **)&size + 64LL))(
          size,
          v40,
          0LL,
          &v32);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = pContext->__vftable;
    szShortTitle._cchStringData = 0LL;
    szShortTitle._cchStringDataCapacity = 0LL;
    v34 = 0LL;
    p_cchStringData = (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(__int64 (__fastcall **)(HRESULT (__fastcall *)(ID2D1RenderTarget *, IWICBitmapSource *, const D2D1_BITMAP_PROPERTIES *, ID2D1Bitmap **)))(*(_QWORD *)v13[1].CreateBitmapFromWicBitmap + 24LL))(v13[1].CreateBitmapFromWicBitmap);
    memset_0(&v40[16], 0, 0x24uLL);
    MetricsForText = DWriteUtil::GetMetricsForText(
                       p_cchStringData,
                       (IDWriteFactory *)pContext->__vftable[1].CreateSolidColorBrush,
                       (IDWriteTextFormat *)pContext->__vftable[1].CreateGradientStopCollection,
                       (DWRITE_TEXT_METRICS *)&v40[16]);
    v12 = MetricsForText;
    if ( MetricsForText < 0 )
    {
      v16 = 337;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        MetricsForText);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&szShortTitle._cchStringData);
      goto LABEL_33;
    }
    v17 = pContext->__vftable;
    bottom = rcDim.bottom;
    v36[0] = (float)SLODWORD(pContext->PushLayer);
    v36[1] = (float)SLODWORD(v17->PopLayer);
    rcDim.left = (float)(v3 - LODWORD(v17->GetUnitMode) - HIDWORD(v17->PushLayer));
    rcDim.top = (float)(LODWORD(rcDim.bottom) - HIDWORD(v17->PopLayer) - LODWORD(v17->GetTags));
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v12 = 0;
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    {
      left = (float)v3 - v36[0];
      v21 = (float)v3 - rcDim.left;
      rcDim.left = left;
      v36[0] = v21;
    }
    else
    {
      left = rcDim.left;
      v21 = v36[0];
    }
    if ( *(float *)&v40[24] > (float)(left - v21) )
    {
      v22 = (_DWORD *)(*(__int64 (__fastcall **)(HRESULT (__fastcall *)(ID2D1RenderTarget *, IWICBitmapSource *, const D2D1_BITMAP_PROPERTIES *, ID2D1Bitmap **)))(*(_QWORD *)pContext->__vftable[1].CreateBitmapFromWicBitmap + 48LL))(pContext->__vftable[1].CreateBitmapFromWicBitmap);
      MetricsForText = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&szShortTitle._cchStringData,
                         L"%d",
                         (unsigned int)(*v22 + 1));
      v12 = MetricsForText;
      if ( MetricsForText < 0 )
      {
        v16 = 355;
        goto LABEL_18;
      }
      p_cchStringData = (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&szShortTitle._cchStringData;
      v12 = 0;
    }
    cchStringData = p_cchStringData->_cchStringData;
    if ( cchStringData == -1LL )
    {
      if ( p_cchStringData->_pszStringData )
      {
        do
          ++cchStringData;
        while ( p_cchStringData->_pszStringData[cchStringData] );
      }
      else
      {
        LODWORD(cchStringData) = 0;
      }
    }
    (*(void (__fastcall **)(tagSIZE, wchar_t *, _QWORD, HRESULT (__fastcall *)(ID2D1RenderTarget *, const D2D1_GRADIENT_STOP *, unsigned int, D2D1_GAMMA, D2D1_EXTEND_MODE, ID2D1GradientStopCollection **), float *, ITaskService *, _DWORD, _DWORD))(**(_QWORD **)&size + 216LL))(
      size,
      p_cchStringData->_pszStringData,
      (unsigned int)cchStringData,
      pContext->__vftable[1].CreateGradientStopCollection,
      v36,
      v32.ptr_,
      0,
      0);
    if ( v8 && (v24 = pContext->__vftable, !BYTE5(pContext->__vftable[1].FillEllipse))
      || (v24 = pContext->__vftable, LODWORD(pContext->__vftable[1].FillEllipse)) )
    {
      if ( LODWORD(v24[1].FillEllipse) )
      {
        v25 = HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)&v24->RestoreDrawingState);
        v26 = 189;
      }
      else
      {
        v25 = HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)&v24->SaveDrawingState);
        v26 = 188;
      }
      v27 = CImmersiveColor::GetColor(v26);
      *(_D3DCOLORVALUE *)v40 = *D2DUtil::ConvertColor(&result, v27, v25);
      ((void (__fastcall *)(ITaskService *, _BYTE *))v32.ptr_->GetRunningTasks)(v32.ptr_, v40);
      v28 = pContext->__vftable;
      rcDim.right = 0.0;
      v29 = (float)(LODWORD(bottom) - LODWORD(v28->GetTags));
      v30 = *(void (__fastcall **)(tagSIZE, float *, ITaskService *))(**(_QWORD **)&size + 136LL);
      v38 = (float)v3;
      rcDim.bottom = v29;
      v39 = (float)SLODWORD(bottom);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v30)(size, &rcDim.right, v32.ptr_);
    }
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x14Cu,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
    v11);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return v12;
}
