/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1804B5A54
 * Callers:
 *     s_OnDrawItem @ 0x1804B6030 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1800CCCD0 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18024835C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180248394 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1802492E0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804B705C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(
        void *hTheme,
        int popupItemState,
        HWND__ *hwndParent,
        tagDRAWITEMSTRUCT *pdis,
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *pcmrd,
        Geometry::CRect *rcText)
{
  HDC__ *v8; // rdx
  HDC__ *handle; // rbx
  HRESULT Error; // edi
  int v11; // eax
  HBITMAP__ *v12; // rax
  HGDIOBJ v14; // rax
  Geometry::CRect v15; // xmm0
  int top; // r8d
  int v17; // edx
  int v18; // r8d
  unsigned int dwFlags; // eax
  HFONT v20; // rbx
  unsigned int pRect; // esi
  wchar_t *cchText; // r13
  wchar_t v23; // ax
  unsigned int dwTextFlags; // r14d
  wchar_t *v25; // rcx
  const wchar_t *v26; // r13
  int v27; // r14d
  DPIToPPIHelpers::ScaleType cchStringData_high; // edx
  DPIToPPIHelpers::ScaleType v29; // edx
  int LastError; // eax
  int offset; // [rsp+28h] [rbp-D8h]
  int offseta; // [rsp+28h] [rbp-D8h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+78h] [rbp-88h] BYREF
  void *v35; // [rsp+88h] [rbp-78h]
  HWND__ *hwnd; // [rsp+90h] [rbp-70h]
  Geometry::CRect rcLayoutUsed; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> autoHbmpNew; // [rsp+A8h] [rbp-58h] BYREF
  tagDRAWITEMSTRUCT *v39; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC hdc; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v42; // [rsp+D0h] [rbp-30h]
  HDC v43; // [rsp+D8h] [rbp-28h]
  tagRGBQUAD *pAlphaBitmapBits; // [rsp+E0h] [rbp-20h] BYREF
  _DTTOPTS dttOpts; // [rsp+F0h] [rbp-10h] BYREF
  Geometry::CRect rcTextZeroOffset; // [rsp+140h] [rbp+40h] BYREF
  tagBITMAPINFO bi; // [rsp+150h] [rbp+50h] BYREF
  tagLOGFONTW lfFontToUse; // [rsp+180h] [rbp+80h] BYREF
  tagNONCLIENTMETRICSW ncm; // [rsp+1E0h] [rbp+E0h] BYREF

  v8 = pdis->hDC;
  v35 = hTheme;
  v39 = pdis;
  hwnd = hwndParent;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, v8);
  handle = autoHDC.handle_;
  if ( !autoHDC.handle_ )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_6;
    handle = autoHDC.handle_;
  }
  memset_0(&bi, 0, sizeof(bi));
  bi.bmiHeader.biWidth = rcText->right - rcText->left;
  v11 = rcText->top - rcText->bottom;
  bi.bmiHeader.biSize = 44;
  bi.bmiHeader.biHeight = v11;
  *(_QWORD *)&bi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(handle, &bi, 0, (void **)&pAlphaBitmapBits, 0LL, 0);
  autoHbmpNew.handle_ = v12;
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_6;
  }
  v43 = autoHDC.handle_;
  v14 = SelectObject(autoHDC.handle_, v12);
  top = rcText->top;
  v17 = -rcText->left;
  rcTextZeroOffset = *rcText;
  v15 = rcTextZeroOffset;
  rcTextZeroOffset.right += v17;
  v18 = -top;
  rcTextZeroOffset.bottom += v18;
  rcTextZeroOffset.top += v18;
  v42 = v14;
  rcTextZeroOffset.left = v17 + _mm_cvtsi128_si32((__m128i)v15);
  memset_0(&ncm, 0, sizeof(ncm));
  ncm.cbSize = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    dttOpts.dwSize = 72;
    memset_0(&dttOpts.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, autoHDC.handle_, 14, 0, 210, &lfFontToUse) < 0 )
    {
      lfFontToUse = ncm.lfMenuFont;
      dwFlags = dttOpts.dwFlags;
    }
    else
    {
      dwFlags = dttOpts.dwFlags | 0x40;
      dttOpts.dwFlags |= 0x40u;
      if ( ncm.lfMenuFont.lfHeight <= 0 )
      {
        if ( ncm.lfMenuFont.lfHeight >= lfFontToUse.lfHeight )
          goto LABEL_16;
      }
      else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
      {
        goto LABEL_16;
      }
      lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
    }
LABEL_16:
    if ( (pdis->itemState & 0x20) != 0 )
    {
      lfFontToUse.lfWeight = 700;
      dttOpts.dwFlags = dwFlags | 0x40;
    }
    v20 = CreateFontIndirectW(&lfFontToUse);
    if ( !v20 )
    {
      Error = -2147467259;
      goto LABEL_37;
    }
    Error = 0;
    pRect = 36;
    if ( !LODWORD(pcmrd[3]._pszStringData) && (pdis->itemState & 0x100) != 0 )
      pRect = 1048612;
    cchText = pcmrd->_pszStringData;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(pcmrd);
    v23 = *cchText;
    dwTextFlags = 0;
    *(_QWORD *)&rcLayoutUsed.left = pcmrd->_cchStringData;
    v25 = cchText;
    while ( v23 && v23 != 9 )
    {
      ++v25;
      ++dwTextFlags;
      v23 = *v25;
    }
    hdc = autoHDC.handle_;
    h = SelectObject(autoHDC.handle_, v20);
    if ( dwTextFlags )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                hwnd,
                SHIDWORD(pcmrd[2]._cchStringData),
                (unsigned int *)&pcmrd[2]._cchStringDataCapacity,
                v35,
                autoHDC.handle_,
                offset,
                popupItemState,
                cchText,
                dwTextFlags,
                pRect,
                &rcTextZeroOffset,
                &dttOpts);
      if ( Error < 0 )
        goto LABEL_35;
    }
    if ( dwTextFlags < (unsigned __int64)(*(_QWORD *)&rcLayoutUsed.left - 1LL) )
    {
      v26 = &cchText[dwTextFlags + 1];
      v27 = rcLayoutUsed.left - dwTextFlags - 1;
      cchStringData_high = HIDWORD(pcmrd[2]._cchStringData);
      rcLayoutUsed = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                hwnd,
                cchStringData_high,
                (unsigned int *)&pcmrd[2]._cchStringDataCapacity,
                v35,
                autoHDC.handle_,
                offset,
                popupItemState,
                v26,
                v27,
                pRect,
                &dttOpts,
                &rcTextZeroOffset,
                &rcLayoutUsed);
      if ( Error < 0 )
      {
LABEL_35:
        SelectObject(hdc, h);
        DeleteObject(v20);
        goto LABEL_37;
      }
      v29 = HIDWORD(pcmrd[2]._cchStringData);
      rcTextZeroOffset.left = rcTextZeroOffset.right + rcLayoutUsed.left - rcLayoutUsed.right;
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                hwnd,
                v29,
                (unsigned int *)&pcmrd[2]._cchStringDataCapacity,
                v35,
                autoHDC.handle_,
                offseta,
                popupItemState,
                v26,
                v27,
                pRect,
                &rcTextZeroOffset,
                &dttOpts);
    }
    if ( Error >= 0 )
    {
      if ( GdiAlphaBlend(
             v39->hDC,
             rcText->left,
             rcText->top,
             rcText->right - rcText->left,
             rcText->bottom - rcText->top,
             autoHDC.handle_,
             0,
             0,
             rcText->right - rcText->left,
             rcText->bottom - rcText->top,
             (BLENDFUNCTION)33488896) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    goto LABEL_35;
  }
LABEL_37:
  SelectObject(v43, v42);
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( autoHbmpNew.handle_
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&autoHbmpNew) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1804B5F96LL);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
  return (unsigned int)Error;
}
