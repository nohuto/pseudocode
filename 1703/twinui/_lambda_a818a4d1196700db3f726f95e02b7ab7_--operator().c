/*
 * XREFs of _lambda_a818a4d1196700db3f726f95e02b7ab7_::operator() @ 0x1800DE630
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800DD110 (--$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800E052C (-_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a818a4d1196700db3f726f95e02b7ab7_::operator()(
        ID2D1DeviceContext *pContext,
        tagSIZE size,
        __int64 a3)
{
  ID2D1DeviceContext_vtbl *v4; // rdx
  float v6; // xmm6_4
  __m128i v7; // xmm2
  LANGID ThreadUILanguage_0; // ax
  ID2D1DeviceContext_vtbl *v9; // rsi
  __int64 ColorFromPreference; // rax
  __int64 v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  float v20; // xmm2_4
  float v21; // xmm3_4
  WCHAR LCData[4]; // [rsp+58h] [rbp-29h] BYREF
  D2D_RECT_F labelRect; // [rsp+60h] [rbp-21h] BYREF
  D2D_RECT_F iconRect; // [rsp+70h] [rbp-11h] BYREF
  float v25; // [rsp+80h] [rbp-1h]
  float v26; // [rsp+84h] [rbp+3h]
  float v27[4]; // [rsp+88h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  iconRect.right = 0.0;
  iconRect.bottom = 0.0;
  v4 = pContext->__vftable;
  v6 = (float)(int)a3;
  v7 = _mm_cvtsi32_si128((unsigned int)pContext->PushLayer);
  labelRect.right = 0.0;
  labelRect.bottom = 0.0;
  iconRect.left = (float)(int)a3;
  v25 = _mm_cvtepi32_ps(v7).m128_f32[0];
  v26 = (float)SHIDWORD(a3);
  iconRect.top = (float)SHIDWORD(a3);
  labelRect.right = (float)SLODWORD(v4->Flush) + v25;
  iconRect.left = (float)(int)a3 - (float)SHIDWORD(v4->Flush);
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
  {
    v20 = v25 - iconRect.right;
    v21 = iconRect.left - labelRect.right;
    v25 = v6 - (float)(iconRect.right - 0.0);
    iconRect.right = v25 - v20;
    iconRect.left = v6 - (float)(labelRect.right - 0.0);
    labelRect.right = iconRect.left - v21;
  }
  CSwitchItemElement::_RenderIcon(
    (CSwitchItemElement *)pContext->__vftable,
    (D2D_RECT_F *)&iconRect.right,
    *(ID2D1DeviceContext **)&size);
  v9 = pContext->__vftable;
  *(_QWORD *)LCData = 0LL;
  *(_QWORD *)&labelRect.left = 0LL;
  GetUserColorPreference(&labelRect, 0LL);
  ColorFromPreference = GetColorFromPreference(&labelRect, 176LL, 0LL, 1LL);
  v11 = *(_QWORD *)LCData;
  v27[0] = (float)((unsigned __int64)(ColorFromPreference & 0xFF00 | ((unsigned __int8)ColorFromPreference << 16) | (unsigned int)BYTE2(ColorFromPreference)) >> 16)
         / 255.0;
  v27[1] = (float)(unsigned __int8)((unsigned __int16)(ColorFromPreference & 0xFF00) >> 8) / 255.0;
  v27[2] = (float)BYTE2(ColorFromPreference) / 255.0;
  v27[3] = FLOAT_1_0;
  if ( *(_QWORD *)LCData )
  {
    *(_QWORD *)LCData = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = (*(__int64 (__fastcall **)(tagSIZE, float *, _QWORD, WCHAR *))(**(_QWORD **)&size + 64LL))(
          size,
          v27,
          0LL,
          LCData);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1FAu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)LCData);
  }
  else
  {
    v14 = (_QWORD *)(*(__int64 (__fastcall **)(HRESULT (__fastcall *)(ID2D1DeviceContext *, ID2D1Image *, D2D_RECT_F *)))(*(_QWORD *)v9->GetImageWorldBounds + 24LL))(v9->GetImageWorldBounds);
    v15 = v14;
    v16 = v14[1];
    if ( v16 == -1 )
    {
      v17 = *v14;
      if ( v17 )
      {
        do
          ++v16;
        while ( *(_WORD *)(v17 + 2 * v16) );
      }
      else
      {
        LODWORD(v16) = 0;
      }
    }
    (*(void (__fastcall **)(tagSIZE, _QWORD, _QWORD, HRESULT (__fastcall *)(ID2D1DeviceContext *, ID2D1Image *, D2D_RECT_F *), float *, _QWORD, _DWORD, _DWORD))(**(_QWORD **)&size + 216LL))(
      size,
      *v15,
      (unsigned int)v16,
      v9->GetImageLocalBounds,
      &labelRect.right,
      *(_QWORD *)LCData,
      0,
      0);
    v18 = *(_QWORD *)LCData;
    if ( *(_QWORD *)LCData )
    {
      *(_QWORD *)LCData = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v13 = 0;
  }
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1E6u, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", v13);
  return 0LL;
}
