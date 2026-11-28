/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1801996C8
 * Callers:
 *     s_OnDrawItem @ 0x180198C88 (s_OnDrawItem.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1801880EC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x180188234 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18018C9E8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18018CA40 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18018E0F0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  LONG v10; // eax
  HBITMAP v11; // rax
  HGDIOBJ v12; // rax
  __m128i v13; // xmm0
  int v14; // r8d
  int v15; // edx
  int v16; // r8d
  DWORD dwFlags; // eax
  HFONT v18; // rbx
  int Error; // edi
  DWORD v20; // esi
  const WCHAR *v21; // r13
  WCHAR v22; // ax
  unsigned int v23; // r14d
  WCHAR *v24; // rcx
  const WCHAR *v26; // r13
  int v27; // r14d
  unsigned int v28; // edx
  int v29; // edx
  int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  __int64 xoriginSrc; // [rsp+30h] [rbp-D0h]
  __int64 xoriginSrca; // [rsp+30h] [rbp-D0h]
  __int64 wSrc; // [rsp+40h] [rbp-C0h]
  __int64 hSrc; // [rsp+48h] [rbp-B8h]
  _BYTE v38[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  void *v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  void **v43; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v47; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v48; // [rsp+D0h] [rbp-30h]
  HDC v49; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  DTTOPTS v51; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v52; // [rsp+140h] [rbp+40h] BYREF
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v56; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v40 = hTheme;
  v45 = a4;
  v41 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v38, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_26;
    v9 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  v10 = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  pbmi.bmiHeader.biHeight = v10;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v11 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v44 = v11;
  v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v11 )
  {
    Error = -2147024882;
    goto LABEL_26;
  }
  v49 = hdc;
  v12 = SelectObject(hdc, v11);
  v14 = a6[1];
  v15 = -*a6;
  v52 = *(__m128i *)a6;
  v13 = v52;
  v52.m128i_i32[2] += v15;
  v16 = -v14;
  v52.m128i_i32[3] += v16;
  v52.m128i_i32[1] += v16;
  v48 = v12;
  v52.m128i_i32[0] = v15 + _mm_cvtsi128_si32(v13);
  memset_0(pvParam, 0, 0x1F8uLL);
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v51.dwSize = 72;
    memset_0(&v51.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v56;
      dwFlags = v51.dwFlags;
    }
    else
    {
      dwFlags = v51.dwFlags | 0x40;
      v51.dwFlags |= 0x40u;
      if ( v56.lfHeight > 0 )
      {
        if ( v56.lfHeight <= pFont.lfHeight )
          goto LABEL_7;
      }
      else if ( v56.lfHeight >= pFont.lfHeight )
      {
        goto LABEL_7;
      }
      pFont.lfHeight = v56.lfHeight;
    }
LABEL_7:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v51.dwFlags = dwFlags | 0x40;
    }
    v18 = CreateFontIndirectW(&pFont);
    if ( !v18 )
    {
      Error = -2147467259;
      goto LABEL_24;
    }
    Error = 0;
    v20 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
      v20 = 1048612;
    v21 = *(const WCHAR **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v22 = *v21;
    v23 = 0;
    *(_QWORD *)&v42 = *(_QWORD *)(a5 + 8);
    v24 = (WCHAR *)v21;
    while ( v22 && v22 != 9 )
    {
      ++v24;
      ++v23;
      v22 = *v24;
    }
    v47 = hdc;
    h = SelectObject(hdc, v18);
    if ( v23 )
    {
      LODWORD(xoriginSrc) = a2;
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                v41,
                *(_DWORD *)(a5 + 60),
                a5 + 64,
                v40,
                hdc,
                offset,
                xoriginSrc,
                v21,
                v23,
                v20,
                (LPRECT)&v52,
                &v51);
      if ( Error < 0 )
        goto LABEL_23;
    }
    if ( v23 < (unsigned __int64)(v42 - 1) )
    {
      v26 = &v21[v23 + 1];
      v27 = v42 - v23 - 1;
      v28 = *(_DWORD *)(a5 + 60);
      LODWORD(hSrc) = v20;
      LODWORD(wSrc) = v27;
      LODWORD(xoriginSrc) = a2;
      v42 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                v41,
                v28,
                a5 + 64,
                (__int64)v40,
                (__int64)hdc,
                offset,
                xoriginSrc,
                (__int64)v26,
                wSrc,
                hSrc,
                (__int64)&v51,
                (__int128 *)v52.m128i_i8,
                &v42);
      if ( Error < 0 )
      {
LABEL_23:
        SelectObject(v47, h);
        DeleteObject(v18);
        goto LABEL_24;
      }
      v29 = *(_DWORD *)(a5 + 60);
      v52.m128i_i32[0] = v52.m128i_i32[2] + v42 - DWORD2(v42);
      LODWORD(xoriginSrca) = a2;
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                v41,
                v29,
                a5 + 64,
                v40,
                hdc,
                offseta,
                xoriginSrca,
                v26,
                v27,
                v20,
                (LPRECT)&v52,
                &v51);
    }
    if ( Error >= 0 )
    {
      if ( GdiAlphaBlend(
             *(HDC *)(v45 + 32),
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
    goto LABEL_23;
  }
LABEL_24:
  SelectObject(v49, v48);
  v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v44
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v43) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x18020B048LL);
  }
LABEL_26:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v38);
  return (unsigned int)Error;
}
