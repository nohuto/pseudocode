/*
 * XREFs of sub_1801616D4 @ 0x1801616D4
 * Callers:
 *     sub_180160D08 @ 0x180160D08 (sub_180160D08.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180221770 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802217A4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805CEF10 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1805CF700 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805CF854 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall sub_1801616D4(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  signed int Error; // edi
  HFONT v11; // rbx
  __int16 *v12; // r13
  __int16 v13; // ax
  unsigned int v14; // r14d
  __int16 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  HGDIOBJ v18; // rax
  __m128i v19; // xmm0
  int v20; // r8d
  int v21; // edx
  int v22; // r8d
  int v23; // eax
  LONG v24; // eax
  HBITMAP v25; // rax
  int LastError; // eax
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  HTHEME v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+98h] [rbp-68h]
  void **v33; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v34; // [rsp+B0h] [rbp-50h]
  HDC v35; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  HGDIOBJ v39; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+F0h] [rbp-10h]
  int v42[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v43; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW lf; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v47; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v31 = hTheme;
  v38 = a4;
  v30 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_31;
    v9 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  v24 = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  pbmi.bmiHeader.biHeight = v24;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v25 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v34 = v25;
  v33 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v25 )
  {
    Error = -2147024882;
    goto LABEL_31;
  }
  v35 = hdc;
  v18 = SelectObject(hdc, v25);
  v20 = a6[1];
  v21 = -*a6;
  v43 = *(__m128i *)a6;
  v19 = v43;
  v43.m128i_i32[2] += v21;
  v22 = -v20;
  v43.m128i_i32[3] += v22;
  v43.m128i_i32[1] += v22;
  v39 = v18;
  v43.m128i_i32[0] = v21 + _mm_cvtsi128_si32(v19);
  memset_0(pvParam, 0, 0x1F8uLL);
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v41 = 72;
    memset_0(v42, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &lf) < 0 )
    {
      lf = v47;
      v23 = v42[0];
    }
    else
    {
      v23 = v42[0] | 0x40;
      v42[0] |= 0x40u;
      if ( v47.lfHeight <= 0 )
      {
        if ( v47.lfHeight < lf.lfHeight )
LABEL_4:
          lf.lfHeight = v47.lfHeight;
      }
      else if ( v47.lfHeight > lf.lfHeight )
      {
        goto LABEL_4;
      }
    }
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      lf.lfWeight = 700;
      v42[0] = v23 | 0x40;
    }
    v11 = CreateFontIndirectW(&lf);
    if ( !v11 )
    {
      Error = -2147467259;
      goto LABEL_37;
    }
    Error = 0;
    v12 = *(__int16 **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v13 = *v12;
    v14 = 0;
    *(_QWORD *)&v32 = *(_QWORD *)(a5 + 8);
    v15 = v12;
    while ( v13 && v13 != 9 )
    {
      ++v15;
      ++v14;
      v13 = *v15;
    }
    v37 = hdc;
    h = SelectObject(hdc, v11);
    if ( v14 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v30, *(unsigned int *)(a5 + 60), a5 + 64, v31, hdc);
      if ( Error < 0 )
        goto LABEL_19;
    }
    if ( v14 < (unsigned __int64)(v32 - 1) )
    {
      v16 = *(unsigned int *)(a5 + 60);
      v32 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v30, v16, a5 + 64, v31, hdc);
      if ( Error < 0 )
      {
LABEL_19:
        SelectObject(v37, h);
        DeleteObject(v11);
        goto LABEL_37;
      }
      v17 = *(unsigned int *)(a5 + 60);
      v43.m128i_i32[0] = v43.m128i_i32[2] + v32 - DWORD2(v32);
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v30, v17, a5 + 64, v31, hdc);
    }
    if ( Error >= 0 )
    {
      if ( GdiAlphaBlend(
             *(HDC *)(v38 + 32),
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
    goto LABEL_19;
  }
LABEL_37:
  SelectObject(v35, v39);
  v33 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v34
    && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v33) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x18020BD6BLL);
  }
LABEL_31:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28);
  return (unsigned int)Error;
}
