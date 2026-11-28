/*
 * XREFs of _lambda_d93370de5b86421105ceea3081242616_::operator() @ 0x1800AFFC8
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_d93370de5b86421105ceea3081242616_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800AF1F0 (--$LambdaCustomPaintProc@V_lambda_d93370de5b86421105ceea3081242616_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800A7DA8 (-_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d93370de5b86421105ceea3081242616_::operator()(
        CSwitchItemElement **a1,
        struct ID2D1DeviceContext *a2,
        __int64 a3)
{
  CSwitchItemElement *v4; // rdx
  float v6; // xmm6_4
  __m128i v7; // xmm2
  LANGID ThreadUILanguage_0; // ax
  CSwitchItemElement *v9; // rsi
  __int64 ColorFromPreference; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  float v20; // xmm2_4
  float v21; // xmm3_4
  int v22; // [rsp+28h] [rbp-59h]
  int *v23; // [rsp+28h] [rbp-59h]
  WCHAR LCData[4]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+60h] [rbp-21h] BYREF
  int v26[2]; // [rsp+68h] [rbp-19h] BYREF
  float v27; // [rsp+70h] [rbp-11h]
  float v28; // [rsp+74h] [rbp-Dh]
  D2D_RECT_F v29; // [rsp+78h] [rbp-9h] BYREF
  float v30[4]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v29.left = 0.0;
  v29.top = 0.0;
  v4 = *a1;
  v6 = (float)(int)a3;
  v7 = _mm_cvtsi32_si128(*((_DWORD *)*a1 + 80));
  v26[0] = 0;
  v26[1] = 0;
  v27 = (float)(int)a3;
  v29.right = _mm_cvtepi32_ps(v7).m128_f32[0];
  v29.bottom = (float)SHIDWORD(a3);
  v28 = (float)SHIDWORD(a3);
  *(float *)v26 = (float)*((int *)v4 + 84) + v29.right;
  v27 = (float)(int)a3 - (float)*((int *)v4 + 85);
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
  {
    v20 = v29.right - v29.left;
    v21 = v27 - *(float *)v26;
    v29.right = v6 - (float)(v29.left - 0.0);
    v29.left = v29.right - v20;
    v27 = v6 - (float)(*(float *)v26 - 0.0);
    *(float *)v26 = v27 - v21;
  }
  CSwitchItemElement::_RenderIcon(*a1, &v29, a2);
  v9 = *a1;
  *(_QWORD *)LCData = 0LL;
  v25 = 0LL;
  GetUserColorPreference(&v25, 0LL);
  ColorFromPreference = GetColorFromPreference(&v25, 176LL, 0LL, 1LL);
  v11 = *(_QWORD *)LCData;
  v30[0] = (float)((((unsigned __int8)ColorFromPreference << 16) | (unsigned int)BYTE2(ColorFromPreference)) >> 16)
         / 255.0;
  v30[1] = (float)(unsigned __int8)((unsigned __int16)(ColorFromPreference & 0xFF00) >> 8) / 255.0;
  v30[2] = (float)BYTE2(ColorFromPreference) / 255.0;
  v30[3] = FLOAT_1_0;
  if ( *(_QWORD *)LCData )
  {
    *(_QWORD *)LCData = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, float *, _QWORD, WCHAR *))(*(_QWORD *)a2 + 64LL))(
          a2,
          v30,
          0LL,
          LCData);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E9,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v12,
      v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)LCData);
  }
  else
  {
    v14 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 71) + 24LL))(*((_QWORD *)v9 + 71));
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
    v23 = v26;
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *v15,
      (unsigned int)v16,
      *((_QWORD *)v9 + 70));
    v18 = *(_QWORD *)LCData;
    if ( *(_QWORD *)LCData )
    {
      *(_QWORD *)LCData = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v13 = 0;
  }
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v13,
      (int)v23);
  return 0LL;
}
