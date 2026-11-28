/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18052F800
 * Callers:
 *     s_OnDrawItem @ 0x18052FCD4 (s_OnDrawItem.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1805AA240 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805AA394 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, int *a6)
{
  HDC v7; // rdx
  HDC v8; // rbx
  unsigned int v9; // esi
  signed int Error; // edi
  HBITMAP v11; // rax
  HGDIOBJ v12; // rax
  __m128i v13; // xmm0
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  HFONT v17; // rbx
  __int16 *v18; // r9
  __int16 v19; // ax
  __int16 *v20; // rcx
  __int64 v21; // rdx
  _BYTE v23[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  HDC v29; // [rsp+A8h] [rbp-58h]
  HDC v30; // [rsp+B0h] [rbp-50h]
  __int128 v31; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C8h] [rbp-38h]
  _QWORD v33[2]; // [rsp+D0h] [rbp-30h] BYREF
  HGDIOBJ v34; // [rsp+E0h] [rbp-20h]
  void *ppvBits; // [rsp+E8h] [rbp-18h] BYREF
  int v36; // [rsp+F0h] [rbp-10h]
  _DWORD v37[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v38; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  _DWORD pvParam[56]; // [rsp+180h] [rbp+80h] BYREF
  LOGFONTW lf; // [rsp+260h] [rbp+160h] BYREF

  v7 = *(HDC *)(a4 + 32);
  v27 = a1;
  v25 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v23, v7);
  v8 = hdc;
  v9 = 0;
  if ( hdc )
  {
LABEL_4:
    memset_0(&pbmi, 0, sizeof(pbmi));
    pbmi.bmiHeader.biWidth = a6[2] - *a6;
    pbmi.bmiHeader.biHeight = a6[1] - a6[3];
    pbmi.bmiHeader.biSize = 44;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v11 = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
    v33[1] = v11;
    v33[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( !v11 )
    {
      Error = -2147024882;
LABEL_27:
      v33[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)v33);
      goto LABEL_28;
    }
    v29 = hdc;
    v12 = SelectObject(hdc, v11);
    v14 = a6[1];
    v15 = -*a6;
    v38 = *(__m128i *)a6;
    v13 = v38;
    v38.m128i_i32[2] += v15;
    v16 = -v14;
    v38.m128i_i32[3] += v16;
    v38.m128i_i32[1] += v16;
    v34 = v12;
    v38.m128i_i32[0] = v15 + _mm_cvtsi128_si32(v13);
    memset_0(pvParam, 0, 0x1F8uLL);
    pvParam[0] = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        SelectObject(v29, v34);
        goto LABEL_27;
      }
    }
    v36 = 72;
    memset_0(v37, 0, 0x44uLL);
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      v37[0] |= 0x40u;
      lf.lfWeight = 700;
    }
    v17 = CreateFontIndirectW(&lf);
    if ( !v17 )
    {
      Error = -2147467259;
      goto LABEL_26;
    }
    v28 = *a5;
    Error = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a5);
    v19 = *v18;
    v26 = a5[1];
    v20 = v18;
    while ( v19 && v19 != 9 )
    {
      ++v20;
      ++v9;
      v19 = *v20;
    }
    v30 = hdc;
    h = SelectObject(hdc, v17);
    if ( !v9
      || (Error = DPIToPPIHelpers::DrawThemeTextExPPI(v25, *((unsigned int *)a5 + 15), a5 + 8, v27, hdc), Error >= 0) )
    {
      if ( v9 >= (unsigned __int64)(v26 - 1) )
        goto LABEL_20;
      v31 = 0LL;
      v26 = v28 + 2LL * v9 + 2;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v25, *((unsigned int *)a5 + 15), a5 + 8, v27, hdc);
      if ( Error >= 0 )
      {
        v21 = *((unsigned int *)a5 + 15);
        v38.m128i_i32[0] = v38.m128i_i32[2] + v31 - DWORD2(v31);
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(v25, v21, a5 + 8, v27, hdc);
LABEL_20:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(a4 + 32),
                 *a6,
                 a6[1],
                 a6[2] - *a6,
                 a6[3] - a6[1],
                 hdc,
                 0,
                 0,
                 a6[2] - *a6,
                 a6[3] - a6[1],
                 (BLENDFUNCTION)33488896) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
      }
    }
    SelectObject(v30, h);
    DeleteObject(v17);
    goto LABEL_26;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v8 = hdc;
    goto LABEL_4;
  }
LABEL_28:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v23);
  return (unsigned int)Error;
}
