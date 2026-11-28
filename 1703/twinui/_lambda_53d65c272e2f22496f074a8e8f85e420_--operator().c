/*
 * XREFs of _lambda_53d65c272e2f22496f074a8e8f85e420_::operator() @ 0x18032B830
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_53d65c272e2f22496f074a8e8f85e420_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18032B7E0 (--$LambdaCustomPaintProc@V_lambda_53d65c272e2f22496f074a8e8f85e420_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180327BC4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall lambda_53d65c272e2f22496f074a8e8f85e420_::operator()(
        ID2D1DeviceContext *pContext,
        tagSIZE size,
        __int64 a3)
{
  int v3; // ebx
  unsigned int Color; // edi
  _D3DCOLORVALUE *v7; // rax
  void (__fastcall **p_SaveDrawingState)(ID2D1RenderTarget *, ID2D1DrawingStateBlock *); // rcx
  float v9; // xmm6_4
  float v10; // xmm7_4
  __int128 v11; // xmm1
  HRESULT v12; // eax
  unsigned int v13; // edi
  int v14; // ecx
  float v15; // xmm7_4
  HRESULT v16; // eax
  HRESULT v17; // eax
  void (__fastcall *v18)(tagSIZE, _D3DCOLORVALUE *, ID2D1LinearGradientBrush *); // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void (__fastcall *v21)(tagSIZE, _D3DCOLORVALUE *, ID2D1LinearGradientBrush *); // rax
  Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> gradientBrush; // [rsp+48h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> gradientStopCollection; // [rsp+50h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v25; // [rsp+58h] [rbp-79h] BYREF
  __int64 v26; // [rsp+60h] [rbp-71h]
  _D3DCOLORVALUE result; // [rsp+68h] [rbp-69h] BYREF
  D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES gradientBrushProperties; // [rsp+78h] [rbp-59h] BYREF
  _BYTE topColor[80]; // [rsp+88h] [rbp-49h] OVERLAPPED BYREF
  void *retaddr; // [rsp+130h] [rbp+5Fh]

  v3 = a3;
  v26 = a3;
  Color = CImmersiveColor::GetColor(0xABu);
  v7 = D2DUtil::ConvertColor(&result, Color, 0.0);
  p_SaveDrawingState = &pContext->SaveDrawingState;
  *(_D3DCOLORVALUE *)&topColor[8] = *v7;
  v9 = 1.0 - HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)p_SaveDrawingState);
  v10 = 1.0
      - (float)(v9
              / (float)(1.0
                      - HighContrastAwareOpacity<float>::operator float((HighContrastAwareOpacity<float> *)((char *)&pContext->PopLayer + 4))));
  v11 = (__int128)*D2DUtil::ConvertColor(&result, Color, v10);
  *(_DWORD *)&topColor[40] = 0;
  v25.ptr_ = 0LL;
  *(_OWORD *)&topColor[24] = v11;
  *(_DWORD *)&topColor[60] = 1065353216;
  *(_OWORD *)&topColor[64] = v11;
  *(_OWORD *)&topColor[44] = *(_OWORD *)&topColor[8];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v12 = (*(__int64 (__fastcall **)(tagSIZE, _BYTE *, __int64))(**(_QWORD **)&size + 72LL))(size, &topColor[40], 2LL);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = HIDWORD(v26) - LODWORD(pContext->RestoreDrawingState);
    gradientBrushProperties.endPoint.x = 0.0;
    gradientBrushProperties.endPoint.y = 0.0;
    *(_DWORD *)topColor = 0;
    gradientStopCollection.ptr_ = 0LL;
    v15 = (float)v14;
    *(float *)&topColor[4] = (float)v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gradientStopCollection);
    v16 = (*(__int64 (__fastcall **)(tagSIZE, D2D_POINT_2F *, _QWORD, ITaskService *, Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> *))(**(_QWORD **)&size + 80LL))(
            size,
            &gradientBrushProperties.endPoint,
            0LL,
            v25.ptr_,
            &gradientStopCollection);
    v13 = v16;
    if ( v16 >= 0 )
    {
      gradientBrush.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gradientBrush);
      v17 = (*(__int64 (__fastcall **)(tagSIZE, _BYTE *, _QWORD, Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> *))(**(_QWORD **)&size + 64LL))(
              size,
              &topColor[8],
              0LL,
              &gradientBrush);
      v13 = v17;
      if ( v17 >= 0 )
      {
        result.r = 0.0;
        result.g = 0.0;
        result.a = 0.0;
        v18 = *(void (__fastcall **)(tagSIZE, _D3DCOLORVALUE *, ID2D1LinearGradientBrush *))(**(_QWORD **)&size + 136LL);
        result.b = (float)v3;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v18)(size, &result, gradientBrush.ptr_);
        result.r = 0.0;
        result.g = 0.0;
        v19 = **(_QWORD **)&size;
        result.b = (float)v3;
        result.a = v15;
        (*(void (__fastcall **)(tagSIZE, _D3DCOLORVALUE *, ID2D1GradientStopCollection *))(v19 + 136))(
          size,
          &result,
          gradientStopCollection.ptr_);
        ((void (__fastcall *)(ID2D1LinearGradientBrush *, _BYTE *))gradientBrush.ptr_->SetStartPoint)(
          gradientBrush.ptr_,
          &topColor[24]);
        result.r = 0.0;
        v20 = **(_QWORD **)&size;
        result.g = v15;
        result.b = (float)v3;
        v21 = *(void (__fastcall **)(tagSIZE, _D3DCOLORVALUE *, ID2D1LinearGradientBrush *))(v20 + 136);
        result.a = (float)SHIDWORD(v26);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v21)(size, &result, gradientBrush.ptr_);
        v13 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3A3u,
          "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gradientBrush);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3A0u,
        "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gradientStopCollection);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x398u,
      "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v13;
}
