/*
 * XREFs of s_OnMeasureItem @ 0x1804B69C8
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804B56DC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804B4DD0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1804B565C (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1804B5690 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804B705C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804B7264 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwndParent, tagMEASUREITEMSTRUCT *pmis, bool fIsRTL)
{
  int Error; // r13d
  ContextMenuRenderingData *ContextMenuDataForItem; // r14
  const WCHAR *v7; // rdx
  void *v8; // rsi
  int v9; // edi
  int v10; // edx
  HWND WindowW; // rax
  HWND__ *v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  HDC__ *handle; // rsi
  HGDIOBJ v17; // rdi
  int v18; // ebx
  int v19; // eax
  int v20; // edx
  double v21; // xmm0_8
  int v22; // edx
  DPIToPPIHelpers::ScaleModifier iPropId; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier iPropIda; // [rsp+20h] [rbp-E0h]
  int pFont; // [rsp+28h] [rbp-D8h]
  HTHEME hTheme; // [rsp+78h] [rbp-88h]
  Geometry::CRect rc; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::Wrappers::ClientDC shdc; // [rsp+90h] [rbp-70h] BYREF
  tagLOGFONTW lfFontToUse; // [rsp+B0h] [rbp-50h] BYREF
  tagNONCLIENTMETRICSW ncm; // [rsp+110h] [rbp+10h] BYREF

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwndParent,
                             pmis->itemData,
                             pmis->itemID);
  if ( ContextMenuDataForItem )
  {
    v7 = L"ImmersiveStartDark::Menu";
    if ( !ContextMenuDataForItem->fUseDarkTheme )
      v7 = L"ImmersiveStart::Menu";
    hTheme = OpenThemeData(0LL, v7);
    v8 = hTheme;
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwndParent, 2u) )
      {
LABEL_49:
        CloseThemeData(v8);
        return (unsigned int)Error;
      }
      if ( ContextMenuDataForItem->uMenuFlags == 2048 )
      {
        if ( ContextMenuDataForItem->fUseDarkTheme || (v10 = 7, (ContextMenuDataForItem->cmpt & 4) != 0) )
          v10 = 9;
        pmis->itemHeight = DPIToPPIHelpers::ScaleByType(
                             ContextMenuDataForItem->scaletype,
                             v10,
                             hwndParent,
                             ContextMenuDataForItem->xDpi,
                             iPropId);
        goto LABEL_49;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_39:
        if ( (ContextMenuDataForItem->cmpt & 1) != 0 )
        {
          if ( ContextMenuDataForItem->fUseDarkTheme || (v22 = 2, (ContextMenuDataForItem->cmpt & 4) != 0) )
            v22 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(
                                ContextMenuDataForItem->scaletype,
                                v22,
                                hwndParent,
                                ContextMenuDataForItem->xDpi,
                                iPropId);
        }
        if ( (ContextMenuDataForItem->cmpt & 2) != 0 )
        {
          if ( ContextMenuDataForItem->fUseDarkTheme || (ContextMenuDataForItem->cmpt & 4) != 0 )
            v9 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(
                                ContextMenuDataForItem->scaletype,
                                v9,
                                hwndParent,
                                ContextMenuDataForItem->xDpi,
                                iPropId);
        }
        goto LABEL_49;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( fIsRTL && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      rc = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC(&shdc, v12);
      if ( !shdc.handle_
        || (memset_0(&ncm, 0, sizeof(ncm)), ncm.cbSize = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_38:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC(&shdc);
        goto LABEL_39;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lfFontToUse) < 0 )
      {
        lfFontToUse = ncm.lfMenuFont;
      }
      else
      {
        if ( ncm.lfMenuFont.lfHeight <= 0 )
        {
          if ( ncm.lfMenuFont.lfHeight >= lfFontToUse.lfHeight )
            goto LABEL_25;
        }
        else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
        {
          goto LABEL_25;
        }
        lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
      }
LABEL_25:
      v14 = CreateFontIndirectW(&lfFontToUse);
      v15 = v14;
      if ( v14 )
      {
        handle = shdc.handle_;
        v17 = SelectObject(shdc.handle_, v14);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)ContextMenuDataForItem);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwndParent,
                  ContextMenuDataForItem->scaletype,
                  &ContextMenuDataForItem->xDpi,
                  hTheme,
                  shdc.handle_,
                  pFont,
                  1,
                  ContextMenuDataForItem->spszText._pszStringData,
                  ContextMenuDataForItem->spszText._cchStringData,
                  0x24u,
                  0LL,
                  0LL,
                  &rc);
        SelectObject(handle, v17);
        DeleteObject(v15);
        if ( Error >= 0 )
        {
          v18 = rc.bottom - rc.top;
          if ( rc.bottom - rc.top == 13 )
            v18 = 12;
          v19 = DPIToPPIHelpers::ScaleByType(
                  ContextMenuDataForItem->scaletype,
                  ContextMenuDefinitions::c_cNonTextHorizontalPixels,
                  hwndParent,
                  ContextMenuDataForItem->xDpi,
                  iPropId);
          pmis->itemWidth = rc.right - rc.left + v19;
          if ( (ContextMenuDataForItem->cmpt & 4) != 0 )
          {
            v20 = 36;
          }
          else
          {
            if ( ContextMenuDataForItem->fUseDarkTheme )
              v21 = DOUBLE_24_0;
            else
              v21 = DOUBLE_14_0;
            v20 = (int)v21;
          }
          pmis->itemHeight = v18
                           + DPIToPPIHelpers::ScaleByType(
                               ContextMenuDataForItem->scaletype,
                               v20,
                               hwndParent,
                               ContextMenuDataForItem->xDpi,
                               iPropIda);
        }
        v8 = hTheme;
        v9 = 2;
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_38;
    }
  }
  return (unsigned int)Error;
}
