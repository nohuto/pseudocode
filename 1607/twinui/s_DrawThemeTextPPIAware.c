/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18057EBEC
 * Callers:
 *     s_OnDrawItem @ 0x18057F1B0 (s_OnDrawItem.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1801A4064 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180344CC8 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180344CFC (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1803458DC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180345DB0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805801D0 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  int ThemeTextExtentPPI; // ebx
  HBITMAP v10; // rax
  HDC v12; // r12
  __m128i v13; // xmm0
  HGDIOBJ v14; // r13
  int v15; // r8d
  int v16; // edx
  int v17; // r8d
  DWORD dwFlags; // eax
  DWORD v19; // edi
  const WCHAR *v20; // r12
  void *v21; // r9
  unsigned int v22; // r10d
  unsigned int v23; // esi
  WCHAR v24; // ax
  WCHAR *v25; // rcx
  HDC v26; // r13
  const WCHAR *v27; // r12
  int v28; // esi
  __int64 v29; // rdx
  int v30; // edx
  int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 xoriginSrc; // [rsp+30h] [rbp-D0h]
  _BYTE v35[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  void *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+98h] [rbp-68h]
  void **v40; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v44; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v45; // [rsp+D0h] [rbp-30h]
  HFONT v46; // [rsp+D8h] [rbp-28h] BYREF
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  DTTOPTS v48; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v49; // [rsp+140h] [rbp+40h] BYREF
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v53; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v37 = hTheme;
  v42 = a4;
  v38 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v35, v8);
  ThemeTextExtentPPI = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v35);
  if ( ThemeTextExtentPPI < 0 )
    goto LABEL_4;
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  pbmi.bmiHeader.biHeight = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v10 = CreateDIBSection(hdc, &pbmi, 0, &ppvBits, 0LL, 0);
  v41 = v10;
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v10 )
  {
    ThemeTextExtentPPI = -2147024882;
    goto LABEL_4;
  }
  v12 = hdc;
  v44 = hdc;
  v14 = SelectObject(hdc, v10);
  v15 = a6[1];
  v16 = -*a6;
  v49 = *(__m128i *)a6;
  v13 = v49;
  v49.m128i_i32[2] += v16;
  v17 = -v15;
  v49.m128i_i32[3] += v17;
  v49.m128i_i32[1] += v17;
  v45 = v14;
  v49.m128i_i32[0] = v16 + _mm_cvtsi128_si32(v13);
  memset_0(pvParam, 0, 0x1F8uLL);
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0)
    || (ThemeTextExtentPPI = ResultFromKnownLastError(), ThemeTextExtentPPI >= 0) )
  {
    v48.dwSize = 72;
    memset_0(&v48.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v53;
      dwFlags = v48.dwFlags;
    }
    else
    {
      dwFlags = v48.dwFlags | 0x40;
      v48.dwFlags |= 0x40u;
      if ( v53.lfHeight <= 0 )
      {
        if ( v53.lfHeight >= pFont.lfHeight )
          goto LABEL_14;
      }
      else if ( v53.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_14;
      }
      pFont.lfHeight = v53.lfHeight;
    }
LABEL_14:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v48.dwFlags = dwFlags | 0x40;
    }
    v46 = CreateFontIndirectW(&pFont);
    if ( !v46 )
    {
      ThemeTextExtentPPI = -2147467259;
      goto LABEL_35;
    }
    ThemeTextExtentPPI = 0;
    v19 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
      v19 = 1048612;
    v20 = *(const WCHAR **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v23 = v22;
    v24 = *v20;
    *(_QWORD *)&v39 = *(_QWORD *)(a5 + 8);
    v25 = (WCHAR *)v20;
    while ( v24 && v24 != 9 )
    {
      ++v25;
      ++v23;
      v24 = *v25;
    }
    v26 = hdc;
    h = SelectObject(hdc, v21);
    if ( !v23
      || (LODWORD(xoriginSrc) = a2,
          ThemeTextExtentPPI = DPIToPPIHelpers::DrawThemeTextExPPI(
                                 v38,
                                 *(_DWORD *)(a5 + 60),
                                 a5 + 64,
                                 v37,
                                 hdc,
                                 offset,
                                 xoriginSrc,
                                 v20,
                                 v23,
                                 v19,
                                 (LPRECT)&v49,
                                 &v48),
          ThemeTextExtentPPI >= 0) )
    {
      if ( v23 >= (unsigned __int64)(v39 - 1) )
        goto LABEL_29;
      v27 = &v20[v23 + 1];
      v28 = v39 - v23 - 1;
      v29 = *(unsigned int *)(a5 + 60);
      v39 = 0LL;
      ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(v38, v29, a5 + 64, v37, hdc);
      if ( ThemeTextExtentPPI >= 0 )
      {
        v30 = *(_DWORD *)(a5 + 60);
        v49.m128i_i32[0] = v49.m128i_i32[2] + v39 - DWORD2(v39);
        LODWORD(xoriginSrc) = a2;
        ThemeTextExtentPPI = DPIToPPIHelpers::DrawThemeTextExPPI(
                               v38,
                               v30,
                               a5 + 64,
                               v37,
                               hdc,
                               offset,
                               xoriginSrc,
                               v27,
                               v28,
                               v19,
                               (LPRECT)&v49,
                               &v48);
LABEL_29:
        if ( ThemeTextExtentPPI >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v42 + 32),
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
            ThemeTextExtentPPI = 0;
          }
          else
          {
            ThemeTextExtentPPI = ResultFromKnownLastError();
          }
        }
      }
    }
    SelectObject(v26, h);
    v12 = v44;
    v14 = v45;
LABEL_35:
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v46);
  }
  SelectObject(v12, v14);
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v41
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v40) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x18057F10DLL);
  }
LABEL_4:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v35);
  return (unsigned int)ThemeTextExtentPPI;
}
