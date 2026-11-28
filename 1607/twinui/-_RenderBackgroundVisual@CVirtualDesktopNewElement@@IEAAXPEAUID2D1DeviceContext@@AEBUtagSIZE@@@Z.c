/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180044D60 (--$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180012288 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x1800232FC (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z @ 0x1800252A4 (-_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x18003C5A4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x180433584 (-DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidC.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(
        CVirtualDesktopNewElement *this,
        struct ID2D1DeviceContext *a2,
        const struct tagSIZE *a3,
        float a4)
{
  __m128i v4; // xmm1
  __m128i v6; // xmm0
  __int64 v8; // rax
  int MetricsForText; // eax
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // r9
  float v15; // xmm1_4
  __int64 v16; // rax
  void (__fastcall *v17)(struct ID2D1DeviceContext *, int *, __int64, __int64); // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  float v21; // xmm0_4
  __int64 v22; // rdx
  unsigned int Color; // eax
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned int v26; // r8d
  unsigned int v27; // ebx
  unsigned int StateBasedColor; // eax
  unsigned int v29; // r8d
  int *v30; // [rsp+20h] [rbp-69h]
  struct D2D_RECT_F *v31; // [rsp+50h] [rbp-39h] BYREF
  int v32; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v33[16]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v34; // [rsp+70h] [rbp-19h] BYREF
  int v35; // [rsp+80h] [rbp-9h] BYREF
  int v36; // [rsp+84h] [rbp-5h]
  int v37; // [rsp+88h] [rbp-1h]
  float v38; // [rsp+8Ch] [rbp+3h]
  int v39[4]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v40[16]; // [rsp+A0h] [rbp+17h] BYREF
  float v41; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = _mm_cvtsi32_si128(a3->cx);
  v6 = _mm_cvtsi32_si128(a3->cy);
  v35 = 0;
  v36 = 0;
  v31 = 0LL;
  v37 = _mm_cvtepi32_ps(v4).m128_u32[0];
  LODWORD(v38) = _mm_cvtepi32_ps(v6).m128_u32[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v8 = *(_QWORD *)a2;
  v34 = _xmm;
  MetricsForText = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, __int128 *, _QWORD, struct D2D_RECT_F **))(v8 + 64))(
                     a2,
                     &v34,
                     0LL,
                     &v31);
  if ( MetricsForText < 0 )
  {
    v22 = 194LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)(unsigned int)MetricsForText,
      (int)v30);
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 768) )
  {
    v10 = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
    if ( v10 == 2 )
    {
      Color = CImmersiveColor::GetColor(196LL);
      v24 = (char *)this + 552;
    }
    else
    {
      if ( ((v10 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( !(unsigned int)IsHighContrast() )
          goto LABEL_6;
        v25 = (unsigned int)CImmersiveColor::GetColor(194LL);
        goto LABEL_16;
      }
      Color = CImmersiveColor::GetColor(195LL);
      v24 = (char *)this + 544;
    }
    v27 = Color;
    HighContrastAwareOpacity<float>::operator float(v24);
    v25 = v27;
LABEL_16:
    v34 = *(_OWORD *)&D2DUtil::ConvertColor((D2DUtil *)v33, (struct _D3DCOLORVALUE *)v25, v26, a4)->r;
    (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v31->left + 64LL))(v31, &v34);
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, int *, struct D2D_RECT_F *))(*(_QWORD *)a2 + 136LL))(
      a2,
      &v35,
      v31);
  }
LABEL_6:
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(this) )
  {
    StateBasedColor = CImmersiveColor::GetColor(197LL);
  }
  else
  {
    if ( !(unsigned int)IsHighContrast() )
      goto LABEL_8;
    StateBasedColor = CMultitaskingViewButtonElement::_GetStateBasedColor(this, 1162LL, 1163LL, 1164LL);
  }
  v34 = *(_OWORD *)&D2DUtil::ConvertColor((D2DUtil *)v33, (struct _D3DCOLORVALUE *)StateBasedColor, v29, a4)->r;
  (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v31->left + 64LL))(v31, &v34);
  MultitaskingViewUtils::DrawInsetRect(
    a2,
    (struct ID2D1DeviceContext *)&v35,
    v31,
    (struct ID2D1SolidColorBrush *)*((unsigned int *)this + 141),
    (int)v30);
LABEL_8:
  v11 = CMultitaskingViewButtonElement::_GetStateBasedColor(this, 191LL, 192LL, 193LL);
  v34 = *(_OWORD *)&D2DUtil::ConvertColor((D2DUtil *)v33, (struct _D3DCOLORVALUE *)v11, v12, a4)->r;
  (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v31->left + 64LL))(v31, &v34);
  v13 = *((_DWORD *)this + 133);
  v14 = *((_QWORD *)this + 90);
  v39[0] = v35;
  v39[1] = v36;
  v15 = (float)v13;
  v16 = *(_QWORD *)a2;
  v30 = v39;
  v32 = 59152;
  v17 = *(void (__fastcall **)(struct ID2D1DeviceContext *, int *, __int64, __int64))(v16 + 216);
  v39[2] = v37;
  *(float *)&v39[3] = v38 - v15;
  v17(a2, &v32, 1LL, v14);
  MetricsForText = DWriteUtil::GetMetricsForText(
                     (char *)this + 776,
                     *((_QWORD *)this + 92),
                     *((_QWORD *)this + 91),
                     v40);
  if ( MetricsForText < 0 )
  {
    v22 = 245LL;
    goto LABEL_21;
  }
  v20 = *((_QWORD *)this + 91);
  LODWORD(v34) = v35;
  v21 = (float)*((int *)this + 145);
  DWORD2(v34) = v37;
  *((float *)&v34 + 3) = v38 - v21;
  *((float *)&v34 + 1) = (float)(v38 - v21) - v41;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
    (char *)this + 776,
    v18,
    v19,
    v20);
  (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)a2 + 216LL))(
    a2,
    *((_QWORD *)this + 97),
    *((unsigned int *)this + 196));
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
}
