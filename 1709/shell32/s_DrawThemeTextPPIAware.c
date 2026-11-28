/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1804CFD34
 * Callers:
 *     s_OnDrawItem @ 0x1804D0304 (s_OnDrawItem.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D760 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1804CF794 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1804CF7F4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1804CF890 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1804D132C (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804D147C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  signed int Error; // edi
  HBITMAP v11; // rax
  HGDIOBJ v12; // rax
  __m128i v13; // xmm0
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  HFONT v18; // rbx
  __int16 *v19; // r13
  __int16 v20; // ax
  unsigned int v21; // r14d
  __int16 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int LastError; // eax
  _BYTE v27[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  HTHEME v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+98h] [rbp-68h]
  void **v32; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v36; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v37; // [rsp+D0h] [rbp-30h]
  HDC v38; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  int v40; // [rsp+F0h] [rbp-10h]
  int v41[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v42; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v46; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v29 = hTheme;
  v34 = a4;
  v30 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_38;
    v9 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  pbmi.bmiHeader.biHeight = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v11 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v33 = v11;
  v32 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Error = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v38 = hdc;
    v12 = SelectObject(hdc, v11);
    v14 = a6[1];
    v15 = -*a6;
    v42 = *(__m128i *)a6;
    v13 = v42;
    v42.m128i_i32[2] += v15;
    v16 = -v14;
    v42.m128i_i32[3] += v16;
    v42.m128i_i32[1] += v16;
    v37 = v12;
    v42.m128i_i32[0] = v15 + _mm_cvtsi128_si32(v13);
    memset_0(pvParam, 0, 0x1F8uLL);
    pvParam[0] = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_32;
    }
    v40 = 72;
    memset_0(v41, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v46;
      v17 = v41[0];
    }
    else
    {
      v17 = v41[0] | 0x40;
      v41[0] |= 0x40u;
      if ( v46.lfHeight <= 0 )
      {
        if ( v46.lfHeight >= pFont.lfHeight )
          goto LABEL_14;
      }
      else if ( v46.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_14;
      }
      pFont.lfHeight = v46.lfHeight;
    }
LABEL_14:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v41[0] = v17 | 0x40;
    }
    v18 = CreateFontIndirectW(&pFont);
    if ( !v18 )
    {
      Error = -2147467259;
      goto LABEL_32;
    }
    Error = 0;
    v19 = *(__int16 **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v20 = *v19;
    v21 = 0;
    *(_QWORD *)&v31 = *(_QWORD *)(a5 + 8);
    v22 = v19;
    while ( v20 && v20 != 9 )
    {
      ++v22;
      ++v21;
      v20 = *v22;
    }
    v36 = hdc;
    h = SelectObject(hdc, v18);
    if ( !v21
      || (Error = DPIToPPIHelpers::DrawThemeTextExPPI(v30, *(unsigned int *)(a5 + 60), a5 + 64, v29, hdc), Error >= 0) )
    {
      if ( v21 >= (unsigned __int64)(v31 - 1) )
        goto LABEL_26;
      v23 = *(unsigned int *)(a5 + 60);
      v31 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v30, v23, a5 + 64, v29, hdc);
      if ( Error >= 0 )
      {
        v24 = *(unsigned int *)(a5 + 60);
        v42.m128i_i32[0] = v42.m128i_i32[2] + v31 - DWORD2(v31);
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(v30, v24, a5 + 64, v29, hdc);
LABEL_26:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v34 + 32),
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
    SelectObject(v36, h);
    DeleteObject(v18);
LABEL_32:
    SelectObject(v38, v37);
    v11 = v33;
  }
  v32 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v11
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v32) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    __debugbreak();
  }
LABEL_38:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27);
  return (unsigned int)Error;
}
