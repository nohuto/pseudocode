/*
 * XREFs of s_OnDrawItem @ 0x1804B6030
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804B56DC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     floorf_0 @ 0x180128102 (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801E6DE8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18024835C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180248394 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x180248E48 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A13E8 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804B4DD0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x1804B57C0 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x1804B5A54 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804B7264 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwndParent, tagDRAWITEMSTRUCT *pdis)
{
  int ScaleFactorForWindow; // ebx
  ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  unsigned int itemState; // r12d
  int v8; // ebx
  int v9; // edx
  int v10; // edi
  HDC__ *hDC; // rdx
  tagRECT *p_rcItem; // r13
  int xDpi; // r9d
  DPIToPPIHelpers::ScaleType scaletype; // ecx
  int left; // ebx
  int right; // edi
  int v17; // eax
  int v18; // r9d
  DPIToPPIHelpers::ScaleType v19; // ecx
  int v20; // r12d
  bool v21; // zf
  DEVICE_SCALE_FACTOR v22; // r8d
  int v23; // r9d
  Geometry::CRect *v24; // rax
  int v25; // r9d
  DPIToPPIHelpers::ScaleType v26; // ecx
  int v27; // edi
  int v28; // ebx
  int v29; // eax
  HDC__ *v30; // r9
  unsigned int v31; // edx
  int v32; // eax
  HRESULT Error; // eax
  DEVICE_SCALE_FACTOR v34; // r8d
  int v35; // r9d
  Geometry::CRect *v36; // rax
  int v37; // r9d
  DPIToPPIHelpers::ScaleType v38; // ecx
  int v39; // r12d
  int v40; // edi
  int v41; // eax
  int v42; // eax
  int v43; // r12d
  int v44; // eax
  int v45; // r13d
  int v46; // edi
  SHSTOCKICONID siid; // ecx
  int v48; // edi
  HBITMAP__ *hbmpItem; // rdi
  int v50; // eax
  int bmHeight; // r13d
  int bmWidth; // r12d
  int v53; // ebx
  int v54; // r9d
  DPIToPPIHelpers::ScaleType v55; // ecx
  int v56; // ebx
  int v57; // r8d
  int v58; // ecx
  int v59; // ebx
  int v60; // r13d
  int v61; // r12d
  HDC__ *v62; // rcx
  BOOL v63; // eax
  HDC__ *v64; // rcx
  int v65; // r9d
  DPIToPPIHelpers::ScaleType v66; // ecx
  int v67; // ebx
  DEVICE_SCALE_FACTOR v68; // r8d
  int v69; // r9d
  Geometry::CRect *v70; // rax
  int v71; // r9d
  DPIToPPIHelpers::ScaleType v72; // ecx
  int v73; // ebx
  int v74; // edi
  int v75; // eax
  HDC__ *v76; // r9
  unsigned int v77; // edx
  int v78; // eax
  int v79; // r9d
  DPIToPPIHelpers::ScaleType v80; // ecx
  int v81; // eax
  int v82; // edx
  int v83; // eax
  float v84; // xmm0_4
  HDC__ *v85; // rdx
  DPIToPPIHelpers::ScaleModifier pRect; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecta; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectf; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectb; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectc; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectd; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecte; // [rsp+20h] [rbp-E0h]
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  unsigned int pClipRecta; // [rsp+28h] [rbp-D8h]
  signed int diFlags; // [rsp+40h] [rbp-C0h]
  signed int diFlagsa; // [rsp+40h] [rbp-C0h]
  char v98; // [rsp+60h] [rbp-A0h]
  _BLENDFUNCTION blend; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int yoriginDest; // [rsp+6Ch] [rbp-94h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+70h] [rbp-90h] BYREF
  int v103; // [rsp+80h] [rbp-80h]
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+84h] [rbp-7Ch] BYREF
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  __int64 clrText; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp-68h]
  tagBITMAP bm; // [rsp+A0h] [rbp-60h] BYREF
  _SHSTOCKICONINFO sii; // [rsp+C0h] [rbp-40h] BYREF
  Geometry::CRect rcCopy; // [rsp+2E0h] [rbp+1E0h] BYREF
  tagDIBSECTION bmp; // [rsp+2F0h] [rbp+1F0h] BYREF

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwndParent,
                             pdis->itemData,
                             pdis->itemID);
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwndParent, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwndParent, &scaleFactor);
      if ( ScaleFactorForWindow >= 0 )
      {
        v6 = L"ImmersiveStartDark::Menu";
        if ( !ContextMenuDataForItem->fUseDarkTheme )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          itemState = pdis->itemState;
          v8 = 6;
          if ( (ContextMenuDataForItem->cmpt & 1) != 0 )
          {
            if ( ContextMenuDataForItem->fUseDarkTheme || (v9 = 2, (ContextMenuDataForItem->cmpt & 4) != 0) )
              v9 = 6;
            pdis->rcItem.top += DPIToPPIHelpers::ScaleByType(
                                  ContextMenuDataForItem->scaletype,
                                  v9,
                                  hwndParent,
                                  ContextMenuDataForItem->xDpi,
                                  pRect);
          }
          if ( (ContextMenuDataForItem->cmpt & 2) != 0 )
          {
            if ( !ContextMenuDataForItem->fUseDarkTheme && (ContextMenuDataForItem->cmpt & 4) == 0 )
              v8 = 2;
            pdis->rcItem.bottom -= DPIToPPIHelpers::ScaleByType(
                                     ContextMenuDataForItem->scaletype,
                                     v8,
                                     hwndParent,
                                     ContextMenuDataForItem->xDpi,
                                     pRect);
          }
          if ( (itemState & 4) != 0 )
          {
            if ( (itemState & 1) != 0
              && ContextMenuDataForItem->spszText._pszStringData
              && *ContextMenuDataForItem->spszText._pszStringData )
            {
              v10 = 4;
            }
            else
            {
              v10 = 3;
            }
          }
          else if ( (itemState & 1) == 0
                 || !ContextMenuDataForItem->spszText._pszStringData
                 || (v10 = 2, !*ContextMenuDataForItem->spszText._pszStringData) )
          {
            v10 = 1;
          }
          hDC = pdis->hDC;
          p_rcItem = &pdis->rcItem;
          iStateId = v10;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, hDC, 14, v10, &pdis->rcItem, 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_85;
          if ( ContextMenuDataForItem->spszText._pszStringData && *ContextMenuDataForItem->spszText._pszStringData )
          {
            if ( ContextMenuDataForItem->uMenuFlags != 2048 )
            {
              xDpi = ContextMenuDataForItem->xDpi;
              scaletype = ContextMenuDataForItem->scaletype;
              left = p_rcItem->left;
              right = pdis->rcItem.right;
              HIDWORD(autoHDC.__vftable) = pdis->rcItem.top;
              HIDWORD(autoHDC.handle_) = pdis->rcItem.bottom;
              v17 = DPIToPPIHelpers::ScaleByType(
                      scaletype,
                      ContextMenuDefinitions::c_cTotalIconHorizontalPixels,
                      hwndParent,
                      xDpi,
                      pRecta);
              v18 = ContextMenuDataForItem->xDpi;
              v19 = ContextMenuDataForItem->scaletype;
              LODWORD(autoHDC.__vftable) = v17 + left;
              LODWORD(autoHDC.handle_) = right - DPIToPPIHelpers::ScaleByType(v19, 17, hwndParent, v18, pRectf);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       iStateId,
                                       hwndParent,
                                       pdis,
                                       (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)ContextMenuDataForItem,
                                       (Geometry::CRect *)&autoHDC);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_85;
              v103 = pdis->rcItem.bottom - pdis->rcItem.top;
              v20 = itemState & 8;
              if ( !v20 || ContextMenuDataForItem->hbmpChecked )
              {
                if ( ContextMenuDataForItem->siid == -1 )
                {
                  hbmpItem = ContextMenuDataForItem->hbmpItem;
                  if ( hbmpItem
                    || v20 && (hbmpItem = ContextMenuDataForItem->hbmpChecked) != 0LL
                    || (hbmpItem = ContextMenuDataForItem->hbmpUnchecked) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(hbmpItem, 32, &bm) )
                      goto LABEL_85;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, pdis->hDC);
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(&autoHDC);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v50 = DPIToPPIHelpers::ScaleByType(
                              ContextMenuDataForItem->scaletype,
                              16,
                              hwndParent,
                              ContextMenuDataForItem->xDpi,
                              pRectb);
                      bmHeight = bm.bmHeight;
                      bmWidth = bm.bmWidth;
                      v98 = 0;
                      if ( bm.bmHeight > v50 || bm.bmWidth > v50 )
                      {
                        v53 = ContextMenuDataForItem->xDpi;
                        SHComputeDPI(0LL, (int *)&blend, 0LL);
                        if ( *(_DWORD *)&blend > v53 )
                        {
                          v98 = 1;
                          bmWidth = MulDiv(bmWidth, v53, *(_DWORD *)&blend);
                          bmHeight = MulDiv(bmHeight, v53, *(_DWORD *)&blend);
                        }
                      }
                      v54 = ContextMenuDataForItem->xDpi;
                      v55 = ContextMenuDataForItem->scaletype;
                      v56 = pdis->rcItem.top + bmHeight;
                      yoriginDest = pdis->rcItem.top;
                      v57 = DPIToPPIHelpers::ScaleByType(
                              v55,
                              ContextMenuDefinitions::c_IconSize,
                              hwndParent,
                              v54,
                              pRectc);
                      if ( v57 > bmWidth )
                      {
                        v98 = 1;
                        v57 = 2 * v57 - bmWidth;
                      }
                      v58 = (v103 - bmHeight) / 2;
                      yoriginDest += v58;
                      v59 = v58 + v56;
                      v60 = v57 / 2;
                      v61 = v57 / 2 + bmWidth;
                      LODWORD(clrText) = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)&clrText);
                      *(_QWORD *)&rcCopy.left = autoHDC.handle_;
                      h = SelectObject(autoHDC.handle_, hbmpItem);
                      if ( GetObjectW(hbmpItem, 104, &bmp) == 104
                        && bmp.dsBmih.biBitCount == 32
                        && !bmp.dsBmih.biCompression )
                      {
                        v62 = pdis->hDC;
                        blend = (_BLENDFUNCTION)33488896;
                        v63 = GdiAlphaBlend(
                                v62,
                                v60,
                                yoriginDest,
                                v61 - v60,
                                v59 - yoriginDest,
                                autoHDC.handle_,
                                0,
                                0,
                                bm.bmWidth,
                                bm.bmHeight,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v64 = pdis->hDC;
                        if ( v98 )
                        {
                          SetStretchBltMode(v64, 3);
                          v63 = StretchBlt(
                                  pdis->hDC,
                                  v60,
                                  yoriginDest,
                                  v61 - v60,
                                  v59 - yoriginDest,
                                  autoHDC.handle_,
                                  0,
                                  0,
                                  bm.bmWidth,
                                  bm.bmHeight,
                                  0xCC0020u);
                        }
                        else
                        {
                          v63 = BitBlt(
                                  v64,
                                  v60,
                                  yoriginDest,
                                  v61 - v60,
                                  v59 - yoriginDest,
                                  autoHDC.handle_,
                                  0,
                                  0,
                                  0xCC0020u);
                        }
                      }
                      if ( v63 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(*(HDC *)&rcCopy.left, h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
                  }
                  goto LABEL_74;
                }
                v21 = ContextMenuDataForItem->scaletype == PPI;
                rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                if ( v21 )
                {
                  v34 = scaleFactor;
                  v35 = 100;
                }
                else
                {
                  v34 = ContextMenuDataForItem->xDpi;
                  v35 = 96;
                }
                v36 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v34, v35);
                v37 = ContextMenuDataForItem->xDpi;
                v38 = ContextMenuDataForItem->scaletype;
                rcCopy = *v36;
                v39 = pdis->rcItem.top + rcCopy.bottom;
                v40 = pdis->rcItem.top + rcCopy.top;
                v41 = DPIToPPIHelpers::ScaleByType(v38, ContextMenuDefinitions::c_IconSize, hwndParent, v37, pRectb);
                v42 = v103 / 2 - v41 / 2;
                v43 = v42 + v39;
                clrText = (unsigned int)(v42 + v40);
                if ( ContextMenuDataForItem->scaletype )
                {
                  v46 = rcCopy.right;
                  v45 = rcCopy.left;
                }
                else
                {
                  v44 = DPIToPPIHelpers::ScaleByType(
                          DPI,
                          ContextMenuDefinitions::c_IconSize,
                          hwndParent,
                          ContextMenuDataForItem->xDpi,
                          pRectb)
                      / 2;
                  v45 = v44 + rcCopy.left;
                  v46 = v44 + rcCopy.right;
                }
                memset_0(&sii, 0, sizeof(sii));
                siid = ContextMenuDataForItem->siid;
                sii.cbSize = 544;
                v48 = v46 - v45;
                if ( SHGetStockIconInfo(siid, (v48 < 24) + 256, &sii) < 0 )
                {
LABEL_74:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_75:
                    if ( (ContextMenuDataForItem->uMenuFlags & 0x10) != 0 )
                    {
                      v65 = ContextMenuDataForItem->xDpi;
                      v66 = ContextMenuDataForItem->scaletype;
                      rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                      v67 = pdis->rcItem.right - DPIToPPIHelpers::ScaleByType(v66, 28, hwndParent, v65, pRectb);
                      if ( ContextMenuDataForItem->scaletype == PPI )
                      {
                        v68 = scaleFactor;
                        v69 = 100;
                      }
                      else
                      {
                        v68 = ContextMenuDataForItem->xDpi;
                        v69 = 96;
                      }
                      v70 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v68, v69);
                      v71 = ContextMenuDataForItem->xDpi;
                      v72 = ContextMenuDataForItem->scaletype;
                      rcCopy = *v70;
                      rcCopy.left += v67;
                      rcCopy.right += v67;
                      v73 = pdis->rcItem.top + rcCopy.bottom;
                      v74 = pdis->rcItem.top + rcCopy.top;
                      v75 = DPIToPPIHelpers::ScaleByType(
                              v72,
                              ContextMenuDefinitions::c_IconSize,
                              hwndParent,
                              v71,
                              pRectd);
                      v76 = pdis->hDC;
                      v77 = ContextMenuDataForItem->xDpi;
                      v78 = v103 / 2 - v75 / 2;
                      diFlagsa = ContextMenuDataForItem->scaletype;
                      pClipRecta = ContextMenuDataForItem->uMenuFlags;
                      rcCopy.bottom = v78 + v73;
                      rcCopy.top = v78 + v74;
                      autoHDC = (Microsoft::WRL::Wrappers::CompatibleDC)rcCopy;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwndParent,
                                               v77,
                                               hTheme,
                                               v76,
                                               MENU_POPUPSUBMENU,
                                               pClipRecta,
                                               iStateId,
                                               (Geometry::CRect *)&autoHDC,
                                               (DPIToPPIHelpers::ScaleType)diFlagsa);
                    }
                  }
LABEL_85:
                  ExcludeClipRect(
                    pdis->hDC,
                    pdis->rcItem.left,
                    pdis->rcItem.top,
                    pdis->rcItem.right,
                    pdis->rcItem.bottom);
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(pdis->hDC, v45, clrText, sii.hIcon, v48, v43 - clrText, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_75;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v21 = ContextMenuDataForItem->scaletype == PPI;
                rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                if ( v21 )
                {
                  v22 = scaleFactor;
                  v23 = 100;
                }
                else
                {
                  v22 = ContextMenuDataForItem->xDpi;
                  v23 = 96;
                }
                v24 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v22, v23);
                v25 = ContextMenuDataForItem->xDpi;
                v26 = ContextMenuDataForItem->scaletype;
                rcCopy = *v24;
                v27 = pdis->rcItem.top + rcCopy.bottom;
                v28 = pdis->rcItem.top + rcCopy.top;
                v29 = DPIToPPIHelpers::ScaleByType(v26, ContextMenuDefinitions::c_IconSize, hwndParent, v25, pRectb);
                v30 = pdis->hDC;
                v31 = ContextMenuDataForItem->xDpi;
                v32 = v103 / 2 - v29 / 2;
                diFlags = ContextMenuDataForItem->scaletype;
                pClipRect = ContextMenuDataForItem->uMenuFlags;
                rcCopy.bottom = v32 + v27;
                rcCopy.top = v32 + v28;
                autoHDC = (Microsoft::WRL::Wrappers::CompatibleDC)rcCopy;
                Error = s_DrawGlyph(
                          hwndParent,
                          v31,
                          hTheme,
                          v30,
                          MENU_POPUPCHECK,
                          pClipRect,
                          iStateId,
                          (Geometry::CRect *)&autoHDC,
                          (DPIToPPIHelpers::ScaleType)diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_74;
            }
          }
          else if ( ContextMenuDataForItem->uMenuFlags != 2048 )
          {
            goto LABEL_85;
          }
          v79 = ContextMenuDataForItem->xDpi;
          v80 = ContextMenuDataForItem->scaletype;
          rcCopy.left = p_rcItem->left;
          rcCopy.top = pdis->rcItem.top;
          rcCopy.right = pdis->rcItem.right;
          rcCopy.bottom = pdis->rcItem.bottom;
          v81 = DPIToPPIHelpers::ScaleByType(v80, 8, hwndParent, v79, pRecta);
          rcCopy.left += v81;
          rcCopy.right -= v81;
          if ( ContextMenuDataForItem->fUseDarkTheme || (v82 = 7, (ContextMenuDataForItem->cmpt & 4) != 0) )
            v82 = 9;
          v83 = DPIToPPIHelpers::ScaleByType(
                  ContextMenuDataForItem->scaletype,
                  v82,
                  hwndParent,
                  ContextMenuDataForItem->xDpi,
                  pRecte);
          v84 = floorf_0((double)(v83 - 5) * 0.5);
          --rcCopy.bottom;
          v85 = pdis->hDC;
          rcCopy.top += (int)v84;
          DrawThemeBackground(hTheme, v85, 15, v10, &rcCopy, 0LL);
          goto LABEL_85;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
