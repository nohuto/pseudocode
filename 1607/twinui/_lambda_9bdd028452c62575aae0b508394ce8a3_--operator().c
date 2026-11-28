/*
 * XREFs of _lambda_9bdd028452c62575aae0b508394ce8a3_::operator() @ 0x180434064
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_9bdd028452c62575aae0b508394ce8a3_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180434000 (--$LambdaCustomPaintProc@V_lambda_9bdd028452c62575aae0b508394ce8a3_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x18003C5A4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x180433584 (-DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidC.c)
 *     ??$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphButtonStateMetrics@@AEAU1@00@Z @ 0x180434018 (--$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphB.c)
 */

__int64 __fastcall lambda_9bdd028452c62575aae0b508394ce8a3_::operator()(
        __int64 *a1,
        MultitaskingViewUtils *a2,
        __int64 a3,
        float a4)
{
  __int64 v6; // rax
  int v7; // eax
  __int64 StateBased; // rax
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  int v11; // eax
  float v12; // xmm0_4
  unsigned int Color; // eax
  float v14; // xmm0_4
  unsigned int v15; // eax
  unsigned int v16; // eax
  struct D2D_RECT_F *v18; // [rsp+58h] [rbp-29h] BYREF
  __int128 v19; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+70h] [rbp-11h] BYREF
  int v21; // [rsp+78h] [rbp-9h]
  struct _D3DCOLORVALUE v22; // [rsp+80h] [rbp-1h] BYREF
  __int128 v23; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v24; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v24.m128i_i64[0] = 0LL;
  v18 = 0LL;
  *(float *)&v24.m128i_i32[2] = (float)(int)a3;
  *(float *)&v24.m128i_i32[3] = (float)SHIDWORD(a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v6 = *(_QWORD *)a2;
  v23 = _xmm;
  v7 = (*(__int64 (__fastcall **)(MultitaskingViewUtils *, __int128 *, _QWORD, struct D2D_RECT_F **))(v6 + 64))(
         a2,
         &v23,
         0LL,
         &v18);
  if ( v7 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*a1 + 200) + 40LL))(*a1 + 200) )
    {
      StateBased = CMultitaskingViewButtonElement::_GetStateBasedValue<GlyphButtonStateMetrics>(
                     *a1,
                     *a1 + 236,
                     *a1 + 264,
                     *a1 + 292);
      v9 = *(_OWORD *)StateBased;
      v10 = *(_QWORD *)(StateBased + 16);
      v11 = *(_DWORD *)(StateBased + 24);
    }
    else
    {
      v9 = *(_OWORD *)(*a1 + 320);
      v10 = *(_QWORD *)(*a1 + 336);
      v11 = *(_DWORD *)(*a1 + 344);
    }
    v21 = v11;
    v20 = v10;
    v19 = v9;
    v12 = HighContrastAwareOpacity<float>::operator float((float *)&v19 + 2);
    Color = CImmersiveColor::GetColor(DWORD1(v19));
    v23 = *(_OWORD *)&D2DUtil::ConvertColor(&v22, (struct _D3DCOLORVALUE *)Color, v12, a4)->r;
    (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v18->left + 64LL))(v18, &v23);
    (*(void (__fastcall **)(MultitaskingViewUtils *, __m128i *, struct D2D_RECT_F *))(*(_QWORD *)a2 + 136LL))(
      a2,
      &v24,
      v18);
    v14 = HighContrastAwareOpacity<float>::operator float((float *)&v20 + 1);
    v15 = CImmersiveColor::GetColor(v20);
    v23 = *(_OWORD *)&D2DUtil::ConvertColor(&v22, (struct _D3DCOLORVALUE *)v15, v14, a4)->r;
    (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v18->left + 64LL))(v18, &v23);
    (*(void (__fastcall **)(MultitaskingViewUtils *, __int64, __int64, _QWORD, __m128i *, struct D2D_RECT_F *, _DWORD, _DWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *a1 + 216,
      1LL,
      *(_QWORD *)(*a1 + 352),
      &v24,
      v18,
      0,
      0);
    v16 = CImmersiveColor::GetColor(v19);
    if ( *(_DWORD *)(*a1 + 228) && HIBYTE(v16) )
    {
      v23 = *(_OWORD *)&D2DUtil::ConvertColor(&v22, (struct _D3DCOLORVALUE *)v16, (float)HIBYTE(v16) / 255.0, a4)->r;
      (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v18->left + 64LL))(v18, &v23);
      MultitaskingViewUtils::DrawInsetRect(a2, &v24, v18, (struct ID2D1SolidColorBrush *)*(unsigned int *)(*a1 + 228));
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA3,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      (const char *)(unsigned int)v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
}
