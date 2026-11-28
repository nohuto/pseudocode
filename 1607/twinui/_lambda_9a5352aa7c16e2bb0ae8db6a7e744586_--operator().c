/*
 * XREFs of _lambda_9a5352aa7c16e2bb0ae8db6a7e744586_::operator() @ 0x18003C2F8
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18003C2E0 (--$LambdaCustomPaintProc@V_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x18003C5A4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9a5352aa7c16e2bb0ae8db6a7e744586_::operator()(__int64 a1, __int64 *a2, __int64 a3, float a4)
{
  int v4; // ebx
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // r8d
  struct _D3DCOLORVALUE *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int128 v13; // xmm1
  int v14; // eax
  unsigned int v15; // edi
  int v16; // ecx
  float v17; // xmm7_4
  int v18; // eax
  int v19; // eax
  void (__fastcall *v20)(__int64 *, __int64 *, __int64); // rax
  __int64 v21; // rax
  __int64 v22; // rax
  void (__fastcall *v23)(__int64 *, __int64 *, __int64); // rax
  __int64 v25; // [rsp+48h] [rbp-79h] BYREF
  int v26[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v27; // [rsp+58h] [rbp-69h] BYREF
  __int64 v28; // [rsp+60h] [rbp-61h]
  __int64 v29; // [rsp+68h] [rbp-59h] BYREF
  __int64 v30; // [rsp+70h] [rbp-51h]
  _DWORD v31[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v32; // [rsp+88h] [rbp-39h] BYREF
  __int128 v33; // [rsp+98h] [rbp-29h] BYREF
  int v34; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v35; // [rsp+ACh] [rbp-15h]
  int v36; // [rsp+BCh] [rbp-5h]
  __int128 v37; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v4 = a3;
  v28 = a3;
  CImmersiveColor::GetColor(171LL);
  v8 = v7;
  v10 = D2DUtil::ConvertColor((D2DUtil *)&v29, (struct _D3DCOLORVALUE *)v7, v9, a4);
  v11 = *(_QWORD *)a1 + 344LL;
  v32 = *(_OWORD *)&v10->r;
  HighContrastAwareOpacity<float>::operator float(v11);
  HighContrastAwareOpacity<float>::operator float(*(_QWORD *)a1 + 332LL);
  v13 = *(_OWORD *)&D2DUtil::ConvertColor((D2DUtil *)&v29, (struct _D3DCOLORVALUE *)v8, v12, a4)->r;
  v34 = 0;
  v27 = 0LL;
  v33 = v13;
  v36 = 1065353216;
  v37 = v13;
  v35 = v32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v14 = (*(__int64 (__fastcall **)(__int64 *, int *, __int64))(*a2 + 72))(a2, &v34, 2LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x398,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v14,
      0);
  }
  else
  {
    v16 = HIDWORD(v28) - *(_DWORD *)(*(_QWORD *)a1 + 352LL);
    v31[0] = 0;
    v31[1] = 0;
    v31[2] = 0;
    *(_QWORD *)v26 = 0LL;
    v17 = (float)v16;
    *(float *)&v31[3] = (float)v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    v18 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64))(*a2 + 80))(a2, v31, 0LL, v27);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A0,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        (const char *)(unsigned int)v18,
        (int)v26);
    }
    else
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v19 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(*a2 + 64))(a2, &v32, 0LL, &v25);
      v15 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A3,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v19,
          (int)v26);
      }
      else
      {
        v29 = 0LL;
        v20 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*a2 + 136);
        v30 = COERCE_UNSIGNED_INT((float)v4);
        v20(a2, &v29, v25);
        v29 = 0LL;
        v21 = *a2;
        *(float *)&v30 = (float)v4;
        *((float *)&v30 + 1) = v17;
        (*(void (__fastcall **)(__int64 *, __int64 *, _QWORD))(v21 + 136))(a2, &v29, *(_QWORD *)v26);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, &v33);
        LODWORD(v29) = 0;
        v22 = *a2;
        *((float *)&v29 + 1) = v17;
        *(float *)&v30 = (float)v4;
        v23 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v22 + 136);
        *((float *)&v30 + 1) = (float)SHIDWORD(v28);
        v23(a2, &v29, v25);
        v15 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return v15;
}
