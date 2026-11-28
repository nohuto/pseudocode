/*
 * XREFs of _lambda_8c085a4a379696bcbdbbb269cd946207_::operator() @ 0x180431978
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_8c085a4a379696bcbdbbb269cd946207_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180431800 (--$LambdaCustomPaintProc@V_lambda_8c085a4a379696bcbdbbb269cd946207_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180012288 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x1800232FC (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x18003C5A4 (-ConvertColor@D2DUtil@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_8c085a4a379696bcbdbbb269cd946207_::operator()(__int64 *a1, __int64 a2, __int64 a3, float a4)
{
  int v4; // ebx
  CMultitaskingViewElementBase *v6; // rcx
  int v8; // eax
  char v9; // r15
  unsigned int Color; // esi
  float v11; // xmm0_4
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rax
  unsigned __int16 **v15; // r14
  int MetricsForText; // eax
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  int v19; // r13d
  LANGID ThreadUILanguage_0; // ax
  float v21; // xmm1_4
  float v22; // xmm0_4
  _DWORD *v23; // rax
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  float v26; // xmm0_4
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // rax
  float v30; // xmm0_4
  void (__fastcall *v31)(__int64, __int64 *, __int64); // rax
  __int64 v33; // [rsp+58h] [rbp-89h] BYREF
  __int64 v34; // [rsp+60h] [rbp-81h] BYREF
  unsigned __int16 *v35[3]; // [rsp+68h] [rbp-79h] BYREF
  struct _D3DCOLORVALUE v36; // [rsp+80h] [rbp-61h] BYREF
  float v37[2]; // [rsp+90h] [rbp-51h] BYREF
  float v38; // [rsp+98h] [rbp-49h]
  float v39; // [rsp+9Ch] [rbp-45h]
  __int64 v40; // [rsp+A0h] [rbp-41h] BYREF
  float v41; // [rsp+A8h] [rbp-39h]
  float v42; // [rsp+ACh] [rbp-35h]
  __int128 v43; // [rsp+B0h] [rbp-31h] BYREF
  _BYTE v44[8]; // [rsp+C0h] [rbp-21h] BYREF
  float v45; // [rsp+C8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v4 = a3;
  v6 = (CMultitaskingViewElementBase *)*a1;
  v40 = a3;
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(v6)
    || *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 776) + 56LL))(*(_QWORD *)(*a1 + 776))
    || (LOBYTE(v8) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(*a1), v9 = 1, v8) )
  {
    v9 = 0;
  }
  v33 = 0LL;
  Color = CImmersiveColor::GetColor(0xBEu);
  if ( v9 )
    v34 = *(_QWORD *)(*a1 + 368);
  else
    v34 = 0x3F8000003F800000LL;
  v11 = HighContrastAwareOpacity<float>::operator float((float *)&v34);
  v43 = *(_OWORD *)&D2DUtil::ConvertColor(&v36, (struct _D3DCOLORVALUE *)Color, v11, a4)->r;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v12 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v43, 0LL, &v33);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = *a1;
    memset(v35, 0, sizeof(v35));
    v15 = (unsigned __int16 **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v14 + 776) + 24LL))(*(_QWORD *)(v14 + 776));
    memset_0(v44, 0, 0x24uLL);
    MetricsForText = DWriteUtil::GetMetricsForText(v15, *(_QWORD **)(*a1 + 800), *(_QWORD *)(*a1 + 808), (__int64)v44);
    v13 = MetricsForText;
    if ( MetricsForText < 0 )
    {
      v17 = 337LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)(unsigned int)MetricsForText);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      goto LABEL_33;
    }
    v18 = (_DWORD *)*a1;
    v19 = HIDWORD(v40);
    v37[0] = (float)*(int *)(*a1 + 320);
    v37[1] = (float)(int)v18[82];
    v38 = (float)(v4 - v18[162] - v18[81]);
    v39 = (float)(HIDWORD(v40) - v18[83] - v18[78]);
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v13 = 0;
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    {
      v21 = (float)v4 - v37[0];
      v22 = (float)v4 - v38;
      v38 = v21;
      v37[0] = v22;
    }
    else
    {
      v21 = v38;
      v22 = v37[0];
    }
    if ( v45 > (float)(v21 - v22) )
    {
      v23 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 776) + 48LL))(*(_QWORD *)(*a1 + 776));
      MetricsForText = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                         v35,
                         L"%d",
                         (unsigned int)(*v23 + 1));
      v13 = MetricsForText;
      if ( MetricsForText < 0 )
      {
        v17 = 355LL;
        goto LABEL_18;
      }
      v15 = v35;
      v13 = 0;
    }
    v24 = v15[1];
    if ( v24 == (unsigned __int16 *)-1LL )
    {
      if ( *v15 )
      {
        do
          v24 = (unsigned __int16 *)((char *)v24 + 1);
        while ( (*v15)[(_QWORD)v24] );
      }
      else
      {
        LODWORD(v24) = 0;
      }
    }
    (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD, float *, __int64, _DWORD, _DWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *v15,
      (unsigned int)v24,
      *(_QWORD *)(*a1 + 808),
      v37,
      v33,
      0,
      0);
    if ( v9 && (v25 = *a1, !*(_BYTE *)(*a1 + 909)) || (v25 = *a1, *(_DWORD *)(*a1 + 904)) )
    {
      if ( *(_DWORD *)(v25 + 904) )
      {
        v26 = HighContrastAwareOpacity<float>::operator float((float *)(v25 + 352));
        v27 = 189;
      }
      else
      {
        v26 = HighContrastAwareOpacity<float>::operator float((float *)(v25 + 344));
        v27 = 188;
      }
      v28 = CImmersiveColor::GetColor(v27);
      v43 = *(_OWORD *)&D2DUtil::ConvertColor(&v36, (struct _D3DCOLORVALUE *)v28, v26, a4)->r;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 64LL))(v33, &v43);
      v29 = *a1;
      LODWORD(v40) = 0;
      v30 = (float)(v19 - *(_DWORD *)(v29 + 312));
      v31 = *(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a2 + 136LL);
      v41 = (float)v4;
      *((float *)&v40 + 1) = v30;
      v42 = (float)v19;
      v31(a2, &v40, v33);
    }
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14C,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
    (const char *)(unsigned int)v12);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v13;
}
