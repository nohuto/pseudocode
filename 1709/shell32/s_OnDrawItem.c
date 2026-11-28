/*
 * XREFs of s_OnDrawItem @ 0x1804D0304
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CF98C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     SHGetStockIconInfo @ 0x1800E96D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     floorf_0 @ 0x180112918 (floorf_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804CEED8 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1804CF794 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1804CF7F4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1804CF8E8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x1804CFA98 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x1804CFD34 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804D168C (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // edi
  HDC v11; // rdx
  int *v12; // r13
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // edi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // r12d
  bool v21; // zf
  int v22; // r8d
  int v23; // r9d
  int *v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // edi
  int v28; // ebx
  int v29; // eax
  HDC v30; // r9
  COLORREF v31; // edx
  int v32; // eax
  int Error; // eax
  int v34; // r8d
  int v35; // r9d
  int *v36; // rax
  __int64 v37; // r9
  __int64 v38; // rcx
  int v39; // r12d
  int v40; // edi
  int v41; // eax
  int v42; // eax
  int v43; // r12d
  int v44; // eax
  int v45; // r13d
  int v46; // edi
  SHSTOCKICONID v47; // ecx
  int v48; // edi
  void *v49; // rdi
  int v50; // eax
  int v51; // ebx
  int v52; // r12d
  int v53; // r13d
  int v54; // r13d
  int v55; // ebx
  int v56; // r8d
  int v57; // ecx
  int v58; // ebx
  int v59; // r13d
  HDC v60; // rcx
  BOOL v61; // eax
  HDC v62; // rcx
  __int64 v63; // r9
  __int64 v64; // rcx
  int v65; // ebx
  int v66; // r8d
  int v67; // r9d
  int *v68; // rax
  __int64 v69; // r9
  __int64 v70; // rcx
  int v71; // ebx
  int v72; // edi
  int v73; // eax
  HDC v74; // r9
  COLORREF v75; // edx
  int v76; // eax
  __int64 v78; // r9
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rdx
  int v82; // eax
  float v83; // xmm0_4
  HDC v84; // rdx
  int pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v89; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int xoriginDest; // [rsp+6Ch] [rbp-94h]
  HDC hdc[2]; // [rsp+70h] [rbp-90h] BYREF
  int v94; // [rsp+80h] [rbp-80h]
  int v95; // [rsp+84h] [rbp-7Ch] BYREF
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  int yTop[2]; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp-68h]
  _BYTE pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int nNumber; // [rsp+A4h] [rbp-5Ch]
  int hSrc; // [rsp+A8h] [rbp-58h]
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  HDC pRect[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v104[46]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v105; // [rsp+31Eh] [rbp+21Eh]
  int v106; // [rsp+320h] [rbp+220h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v95);
      if ( ScaleFactorForWindow >= 0 )
      {
        v6 = L"ImmersiveStartDark::Menu";
        if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *(_DWORD *)(a2 + 16);
          v8 = 6;
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68)
              || (v9 = 2LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            {
              v9 = 6LL;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v9,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 68) && (*((_BYTE *)ContextMenuDataForItem + 56) & 4) == 0 )
              v8 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v8,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v7 & 4) != 0 )
          {
            if ( (v7 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v10 = 4;
            else
              v10 = 3;
          }
          else if ( (v7 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v10 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v10 = 1;
          }
          v11 = *(HDC *)(a2 + 32);
          v12 = (int *)(a2 + 40);
          iStateId = v10;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v11, 14, v10, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_82;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v13 = *((unsigned int *)ContextMenuDataForItem + 16);
              v14 = *((unsigned int *)ContextMenuDataForItem + 15);
              v15 = *v12;
              v16 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v17 = DPIToPPIHelpers::ScaleByType(v14, 32LL, hwnd, v13);
              v18 = *((unsigned int *)ContextMenuDataForItem + 16);
              v19 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v17 + v15;
              LODWORD(hdc[1]) = v16 - DPIToPPIHelpers::ScaleByType(v19, 17LL, hwnd, v18);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       (unsigned int)iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow >= 0 )
              {
                v94 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                v20 = v7 & 8;
                if ( v20 && !*((_QWORD *)ContextMenuDataForItem + 5) )
                {
                  v21 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                  if ( v21 )
                  {
                    v22 = v95;
                    v23 = 100;
                  }
                  else
                  {
                    v22 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v23 = 96;
                  }
                  v24 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v22, v23);
                  v25 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v26 = *((unsigned int *)ContextMenuDataForItem + 15);
                  *(_OWORD *)pRect = *(_OWORD *)v24;
                  v27 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                  v28 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                  v29 = DPIToPPIHelpers::ScaleByType(v26, 16LL, hwnd, v25);
                  v30 = *(HDC *)(a2 + 32);
                  v31 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v32 = v94 / 2 - v29 / 2;
                  diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                  pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                  HIDWORD(pRect[1]) = v32 + v27;
                  HIDWORD(pRect[0]) = v32 + v28;
                  *(_OWORD *)hdc = *(_OWORD *)pRect;
                  Error = s_DrawGlyph(hwnd, v31, hTheme, v30, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
LABEL_49:
                  ScaleFactorForWindow = Error;
                  goto LABEL_75;
                }
                if ( *((_DWORD *)ContextMenuDataForItem + 7) != -1 )
                {
                  v21 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                  if ( v21 )
                  {
                    v34 = v95;
                    v35 = 100;
                  }
                  else
                  {
                    v34 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v35 = 96;
                  }
                  v36 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v34, v35);
                  v37 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v38 = *((unsigned int *)ContextMenuDataForItem + 15);
                  *(_OWORD *)pRect = *(_OWORD *)v36;
                  v39 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                  v40 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                  v41 = DPIToPPIHelpers::ScaleByType(v38, 16LL, hwnd, v37);
                  v42 = v94 / 2 - v41 / 2;
                  v43 = v42 + v39;
                  *(_QWORD *)yTop = (unsigned int)(v42 + v40);
                  if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                  {
                    v46 = (int)pRect[1];
                    v45 = (int)pRect[0];
                  }
                  else
                  {
                    v44 = (int)DPIToPPIHelpers::ScaleByType(
                                 0LL,
                                 16LL,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16))
                        / 2;
                    v45 = v44 + LODWORD(pRect[0]);
                    v46 = v44 + LODWORD(pRect[1]);
                  }
                  memset_0(&psii, 0, sizeof(psii));
                  v47 = *((_DWORD *)ContextMenuDataForItem + 7);
                  psii.cbSize = 544;
                  v48 = v46 - v45;
                  if ( SHGetStockIconInfo(v47, (v48 < 24) + 256, &psii) >= 0 )
                  {
                    if ( DrawIconEx(*(HDC *)(a2 + 32), v45, yTop[0], psii.hIcon, v48, v43 - yTop[0], 0, 0LL, 3u) )
                    {
                      ScaleFactorForWindow = 0;
                      goto LABEL_76;
                    }
                    Error = ResultFromKnownLastError();
                    goto LABEL_49;
                  }
LABEL_75:
                  if ( ScaleFactorForWindow < 0 )
                  {
LABEL_81:
                    v12 = (int *)(a2 + 40);
                    goto LABEL_82;
                  }
LABEL_76:
                  if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                  {
                    v63 = *((unsigned int *)ContextMenuDataForItem + 16);
                    v64 = *((unsigned int *)ContextMenuDataForItem + 15);
                    *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                    v65 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v64, 28LL, hwnd, v63);
                    if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                    {
                      v66 = v95;
                      v67 = 100;
                    }
                    else
                    {
                      v66 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v67 = 96;
                    }
                    v68 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v66, v67);
                    v69 = *((unsigned int *)ContextMenuDataForItem + 16);
                    v70 = *((unsigned int *)ContextMenuDataForItem + 15);
                    *(_OWORD *)pRect = *(_OWORD *)v68;
                    LODWORD(pRect[0]) += v65;
                    LODWORD(pRect[1]) += v65;
                    v71 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                    v72 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                    v73 = DPIToPPIHelpers::ScaleByType(v70, 16LL, hwnd, v69);
                    v74 = *(HDC *)(a2 + 32);
                    v75 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v76 = v94 / 2 - v73 / 2;
                    diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                    pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                    HIDWORD(pRect[1]) = v76 + v71;
                    HIDWORD(pRect[0]) = v76 + v72;
                    *(_OWORD *)hdc = *(_OWORD *)pRect;
                    ScaleFactorForWindow = s_DrawGlyph(
                                             hwnd,
                                             v75,
                                             hTheme,
                                             v74,
                                             16,
                                             pClipRecta,
                                             iStateId,
                                             (tagRECT *)hdc,
                                             diFlagsa);
                  }
                  goto LABEL_81;
                }
                v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                if ( !v49 && (!v20 || (v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) == 0LL) )
                {
                  v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 6);
                  if ( !v49 )
                    goto LABEL_75;
                }
                ScaleFactorForWindow = -2147467259;
                if ( GetObjectW(v49, 32, pv) )
                {
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                    *(HDC *)(a2 + 32));
                  if ( hdc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                  {
                    v50 = DPIToPPIHelpers::ScaleByType(
                            *((unsigned int *)ContextMenuDataForItem + 15),
                            16LL,
                            hwnd,
                            *((unsigned int *)ContextMenuDataForItem + 16));
                    v51 = hSrc;
                    v52 = nNumber;
                    xoriginDest = hSrc;
                    v89 = 0;
                    if ( hSrc > v50 || nNumber > v50 )
                    {
                      v53 = *((_DWORD *)ContextMenuDataForItem + 16);
                      SHComputeDPI(0LL, &nDenominator, 0LL);
                      if ( nDenominator > v53 )
                      {
                        v89 = 1;
                        v52 = MulDiv(v52, v53, nDenominator);
                        v51 = MulDiv(v51, v53, nDenominator);
                        xoriginDest = v51;
                      }
                    }
                    v54 = *(_DWORD *)(a2 + 44);
                    v55 = v54 + v51;
                    v56 = DPIToPPIHelpers::ScaleByType(
                            *((unsigned int *)ContextMenuDataForItem + 15),
                            16LL,
                            hwnd,
                            *((unsigned int *)ContextMenuDataForItem + 16));
                    if ( v56 > v52 )
                    {
                      v89 = 1;
                      v56 = 2 * v56 - v52;
                    }
                    v57 = (v94 - xoriginDest) / 2;
                    v58 = v57 + v55;
                    v59 = v57 + v54;
                    xoriginDest = v56 / 2;
                    yTop[0] = 0;
                    GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)yTop);
                    pRect[0] = hdc[1];
                    h = SelectObject(hdc[1], v49);
                    if ( GetObjectW(v49, 104, v104) == 104 && v105 == 32 && !v106 )
                    {
                      v60 = *(HDC *)(a2 + 32);
                      nDenominator = 33488896;
                      v61 = GdiAlphaBlend(
                              v60,
                              xoriginDest,
                              v59,
                              v52,
                              v58 - v59,
                              hdc[1],
                              0,
                              0,
                              nNumber,
                              hSrc,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v62 = *(HDC *)(a2 + 32);
                      if ( v89 )
                      {
                        SetStretchBltMode(v62, 3);
                        v61 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                xoriginDest,
                                v59,
                                v52,
                                v58 - v59,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                0xCC0020u);
                      }
                      else
                      {
                        v61 = BitBlt(v62, xoriginDest, v59, v52, v58 - v59, hdc[1], 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v61 )
                      ScaleFactorForWindow = 0;
                    else
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    SelectObject(pRect[0], h);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  goto LABEL_75;
                }
              }
LABEL_82:
              ExcludeClipRect(*(HDC *)(a2 + 32), *v12, *(_DWORD *)(a2 + 44), *(_DWORD *)(a2 + 48), *(_DWORD *)(a2 + 52));
              CloseThemeData(hTheme);
              return (unsigned int)ScaleFactorForWindow;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_82;
          }
          v78 = *((unsigned int *)ContextMenuDataForItem + 16);
          v79 = *((unsigned int *)ContextMenuDataForItem + 15);
          pRect[0] = *(HDC *)v12;
          pRect[1] = *(HDC *)(a2 + 48);
          v80 = DPIToPPIHelpers::ScaleByType(v79, 8LL, hwnd, v78);
          LODWORD(pRect[0]) += v80;
          LODWORD(pRect[1]) -= v80;
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v81 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v81 = 9LL;
          }
          v82 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v81,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v83 = floorf_0((double)(v82 - 5) * 0.5);
          --HIDWORD(pRect[1]);
          v84 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v83;
          DrawThemeBackground(hTheme, v84, 15, v10, (LPCRECT)pRect, 0LL);
          goto LABEL_82;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
