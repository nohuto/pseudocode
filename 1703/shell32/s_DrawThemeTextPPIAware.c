/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1801062F0
 * Callers:
 *     s_OnDrawItem @ 0x18010596C (s_OnDrawItem.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18019B704 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18019B734 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1804CFEC0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1804D06BC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804D080C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  signed int Error; // edi
  LONG v11; // eax
  HBITMAP v12; // rax
  HFONT v14; // rbx
  __int16 *v15; // r13
  __int16 v16; // ax
  unsigned int v17; // r14d
  __int16 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HGDIOBJ v21; // rax
  __m128i v22; // xmm0
  int v23; // r8d
  int v24; // edx
  int v25; // r8d
  int v26; // eax
  int LastError; // eax
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  HTHEME v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+98h] [rbp-68h]
  void **v33; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v37; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v38; // [rsp+D0h] [rbp-30h]
  HDC v39; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+F0h] [rbp-10h]
  int v42[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v43; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW lf; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v47; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v30 = hTheme;
  v35 = a4;
  v31 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_6;
    v9 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  v11 = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  pbmi.bmiHeader.biHeight = v11;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v34 = v12;
  v33 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_6;
  }
  v39 = hdc;
  v21 = SelectObject(hdc, v12);
  v23 = a6[1];
  v24 = -*a6;
  v43 = *(__m128i *)a6;
  v22 = v43;
  v43.m128i_i32[2] += v24;
  v25 = -v23;
  v43.m128i_i32[3] += v25;
  v43.m128i_i32[1] += v25;
  v38 = v21;
  v43.m128i_i32[0] = v24 + _mm_cvtsi128_si32(v22);
  memset_0(pvParam, 0, 0x1F8uLL);
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v41 = 72;
    memset_0(v42, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &lf) < 0 )
    {
      lf = v47;
      v26 = v42[0];
    }
    else
    {
      v26 = v42[0] | 0x40;
      v42[0] |= 0x40u;
      if ( v47.lfHeight <= 0 )
      {
        if ( v47.lfHeight < lf.lfHeight )
LABEL_7:
          lf.lfHeight = v47.lfHeight;
      }
      else if ( v47.lfHeight > lf.lfHeight )
      {
        goto LABEL_7;
      }
    }
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      lf.lfWeight = 700;
      v42[0] = v26 | 0x40;
    }
    v14 = CreateFontIndirectW(&lf);
    if ( !v14 )
    {
      Error = -2147467259;
      goto LABEL_37;
    }
    Error = 0;
    v15 = *(__int16 **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v16 = *v15;
    v17 = 0;
    *(_QWORD *)&v32 = *(_QWORD *)(a5 + 8);
    v18 = v15;
    while ( v16 && v16 != 9 )
    {
      ++v18;
      ++v17;
      v16 = *v18;
    }
    v37 = hdc;
    h = SelectObject(hdc, v14);
    if ( v17 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v31, *(unsigned int *)(a5 + 60), a5 + 64, v30, hdc);
      if ( Error < 0 )
        goto LABEL_22;
    }
    if ( v17 < (unsigned __int64)(v32 - 1) )
    {
      v19 = *(unsigned int *)(a5 + 60);
      v32 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v31, v19, a5 + 64, v30, hdc);
      if ( Error < 0 )
      {
LABEL_22:
        SelectObject(v37, h);
        DeleteObject(v14);
        goto LABEL_37;
      }
      v20 = *(unsigned int *)(a5 + 60);
      v43.m128i_i32[0] = v43.m128i_i32[2] + v32 - DWORD2(v32);
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v31, v20, a5 + 64, v30, hdc);
    }
    if ( Error >= 0 )
    {
      if ( GdiAlphaBlend(
             *(HDC *)(v35 + 32),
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
    goto LABEL_22;
  }
LABEL_37:
  SelectObject(v39, v38);
  v33 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v34
    && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v33) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801819A8LL);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28);
  return (unsigned int)Error;
}
