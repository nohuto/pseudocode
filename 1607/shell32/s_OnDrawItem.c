/*
 * XREFs of s_OnDrawItem @ 0x180198C88
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18015CEC4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18015E178 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x180187E74 (s_DrawGlyph.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801880C4 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18018C9E8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18018CA40 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180191D88 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x1801996C8 (s_DrawThemeTextPPIAware.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     floorf_0 @ 0x1801B20F6 (floorf_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  int v7; // r12d
  unsigned int v8; // ebx
  int v9; // edi
  HDC v10; // rdx
  LONG *v11; // r13
  int v12; // r9d
  int v13; // ecx
  LONG v14; // ebx
  int v15; // edi
  int v16; // eax
  int v17; // r9d
  int v18; // ecx
  int v19; // r12d
  void *v20; // rdi
  int v22; // r9d
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // edx
  int v26; // eax
  float v27; // xmm0_4
  HDC v28; // rdx
  int v29; // r9d
  int v30; // ecx
  int v31; // ebx
  int v32; // r8d
  int v33; // r9d
  RECT *v34; // rax
  int v35; // r9d
  int v36; // ecx
  int v37; // ebx
  int v38; // edi
  int v39; // eax
  HDC v40; // r9
  COLORREF v41; // edx
  int v42; // eax
  int v43; // eax
  int v44; // r12d
  int v45; // r13d
  int v46; // r9d
  int v47; // ecx
  int v48; // ebx
  int v49; // r8d
  int v50; // ecx
  int v51; // ebx
  int v52; // r13d
  int v53; // r12d
  HDC v54; // rcx
  BOOL v55; // eax
  unsigned int v56; // edx
  bool v57; // zf
  int v58; // r8d
  int v59; // r9d
  int v60; // r8d
  int v61; // r9d
  RECT *v62; // rax
  int v63; // r9d
  int v64; // ecx
  int v65; // r12d
  int v66; // edi
  int v67; // eax
  int v68; // eax
  int v69; // r12d
  int v70; // eax
  LONG left; // r13d
  LONG right; // edi
  SHSTOCKICONID v73; // ecx
  UINT v74; // edx
  int v75; // edi
  RECT *v76; // rax
  int v77; // r9d
  int v78; // ecx
  int v79; // edi
  int v80; // ebx
  int v81; // eax
  HDC v82; // r9
  COLORREF v83; // edx
  int v84; // eax
  int Error; // eax
  HDC v86; // rcx
  int v87; // ebx
  int pClipRect; // [rsp+28h] [rbp-D8h]
  __int16 pClipRecta; // [rsp+28h] [rbp-D8h]
  unsigned int wSrc; // [rsp+40h] [rbp-C0h]
  unsigned int wSrca; // [rsp+40h] [rbp-C0h]
  char v92; // [rsp+60h] [rbp-A0h]
  BLENDFUNCTION v93; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int yoriginDest; // [rsp+6Ch] [rbp-94h]
  HDC hdc[2]; // [rsp+70h] [rbp-90h] BYREF
  int v97; // [rsp+80h] [rbp-80h]
  int v98; // [rsp+84h] [rbp-7Ch] BYREF
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  COLORREF pColor[2]; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp-68h]
  char pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int nNumber; // [rsp+A4h] [rbp-5Ch]
  int hSrc; // [rsp+A8h] [rbp-58h]
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  RECT pRect; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v107[46]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v108; // [rsp+31Eh] [rbp+21Eh]
  int v109; // [rsp+320h] [rbp+220h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v98);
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
              || (v56 = 2, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            {
              v56 = 6;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((_DWORD *)ContextMenuDataForItem + 15),
                                      v56,
                                      (__int64)hwnd,
                                      *((_DWORD *)ContextMenuDataForItem + 16));
          }
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 68) && (*((_BYTE *)ContextMenuDataForItem + 56) & 4) == 0 )
              v8 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((_DWORD *)ContextMenuDataForItem + 15),
                                      v8,
                                      (__int64)hwnd,
                                      *((_DWORD *)ContextMenuDataForItem + 16));
          }
          if ( (v7 & 4) != 0 )
          {
            if ( (v7 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v9 = 4;
            else
              v9 = 3;
          }
          else if ( (v7 & 1) == 0 || !*(_QWORD *)ContextMenuDataForItem || (v9 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v9 = 1;
          }
          v10 = *(HDC *)(a2 + 32);
          v11 = (LONG *)(a2 + 40);
          iStateId = v9;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v10, 14, v9, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_24;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v12 = *((_DWORD *)ContextMenuDataForItem + 16);
              v13 = *((_DWORD *)ContextMenuDataForItem + 15);
              v14 = *v11;
              v15 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v16 = DPIToPPIHelpers::ScaleByType(v13, 0x20u, (__int64)hwnd, v12);
              v17 = *((_DWORD *)ContextMenuDataForItem + 16);
              v18 = *((_DWORD *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v16 + v14;
              LODWORD(hdc[1]) = v15 - DPIToPPIHelpers::ScaleByType(v18, 0x11u, (__int64)hwnd, v17);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, (__int64)ContextMenuDataForItem, (__int64)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_24;
              v97 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v19 = v7 & 8;
              if ( !v19 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v20 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v20
                    || v19 && (v20 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v20 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v20, 32, pv) )
                      goto LABEL_24;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    if ( hdc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                    {
                      v43 = DPIToPPIHelpers::ScaleByType(
                              *((_DWORD *)ContextMenuDataForItem + 15),
                              0x10u,
                              (__int64)hwnd,
                              *((_DWORD *)ContextMenuDataForItem + 16));
                      v44 = nNumber;
                      v45 = hSrc;
                      v92 = 0;
                      if ( nNumber > v43 || hSrc > v43 )
                      {
                        v87 = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, (int *)&v93, 0LL);
                        if ( *(_DWORD *)&v93 > v87 )
                        {
                          v92 = 1;
                          v44 = MulDiv(v44, v87, *(_DWORD *)&v93);
                          v45 = MulDiv(v45, v87, *(_DWORD *)&v93);
                        }
                      }
                      v46 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v47 = *((_DWORD *)ContextMenuDataForItem + 15);
                      v48 = *(_DWORD *)(a2 + 44) + v45;
                      yoriginDest = *(_DWORD *)(a2 + 44);
                      v49 = DPIToPPIHelpers::ScaleByType(v47, 0x10u, (__int64)hwnd, v46);
                      if ( v49 > v44 )
                      {
                        v92 = 1;
                        v49 = 2 * v49 - v44;
                      }
                      v50 = (v97 - v45) / 2;
                      yoriginDest += v50;
                      v51 = v50 + v48;
                      v52 = v49 / 2;
                      v53 = v49 / 2 + v44;
                      pColor[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, pColor);
                      *(HDC *)&pRect.left = hdc[1];
                      h = SelectObject(hdc[1], v20);
                      if ( GetObjectW(v20, 104, v107) == 104 && v108 == 32 && !v109 )
                      {
                        v54 = *(HDC *)(a2 + 32);
                        v93 = (BLENDFUNCTION)33488896;
                        v55 = GdiAlphaBlend(
                                v54,
                                v52,
                                yoriginDest,
                                v53 - v52,
                                v51 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v86 = *(HDC *)(a2 + 32);
                        if ( v92 )
                        {
                          SetStretchBltMode(v86, 3);
                          v55 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  v52,
                                  yoriginDest,
                                  v53 - v52,
                                  v51 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v55 = BitBlt(v86, v52, yoriginDest, v53 - v52, v51 - yoriginDest, hdc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v55 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(*(HDC *)&pRect.left, h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_22;
                }
                v57 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v57 )
                {
                  v60 = v98;
                  v61 = 100;
                }
                else
                {
                  v60 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v61 = 96;
                }
                v62 = (RECT *)Geometry::CRect::MulDiv((int *)hdc, &pRect.left, v60, v61);
                v63 = *((_DWORD *)ContextMenuDataForItem + 16);
                v64 = *((_DWORD *)ContextMenuDataForItem + 15);
                pRect = *v62;
                v65 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v66 = *(_DWORD *)(a2 + 44) + pRect.top;
                v67 = DPIToPPIHelpers::ScaleByType(v64, 0x10u, (__int64)hwnd, v63);
                v68 = v97 / 2 - v67 / 2;
                v69 = v68 + v65;
                *(_QWORD *)pColor = (unsigned int)(v68 + v66);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  right = pRect.right;
                  left = pRect.left;
                }
                else
                {
                  v70 = DPIToPPIHelpers::ScaleByType(0, 0x10u, (__int64)hwnd, *((_DWORD *)ContextMenuDataForItem + 16))
                      / 2;
                  left = v70 + pRect.left;
                  right = v70 + pRect.right;
                }
                memset_0(&psii, 0, sizeof(psii));
                v73 = *((_DWORD *)ContextMenuDataForItem + 7);
                v74 = 256;
                psii.cbSize = 544;
                v75 = right - left;
                if ( v75 < 24 )
                  v74 = 257;
                if ( SHGetStockIconInfo(v73, v74, &psii) < 0 )
                {
LABEL_22:
                  if ( ScaleFactorForWindow >= 0 )
                    goto LABEL_23;
LABEL_24:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *(_DWORD *)(a2 + 40),
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), left, pColor[0], psii.hIcon, v75, v69 - pColor[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
LABEL_23:
                  if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                  {
                    v29 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v30 = *((_DWORD *)ContextMenuDataForItem + 15);
                    pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                    v31 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v30, 0x1Cu, (__int64)hwnd, v29);
                    if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                    {
                      v32 = v98;
                      v33 = 100;
                    }
                    else
                    {
                      v32 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v33 = 96;
                    }
                    v34 = (RECT *)Geometry::CRect::MulDiv((int *)hdc, &pRect.left, v32, v33);
                    v35 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v36 = *((_DWORD *)ContextMenuDataForItem + 15);
                    pRect = *v34;
                    pRect.left += v31;
                    pRect.right += v31;
                    v37 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                    v38 = *(_DWORD *)(a2 + 44) + pRect.top;
                    v39 = DPIToPPIHelpers::ScaleByType(v36, 0x10u, (__int64)hwnd, v35);
                    v40 = *(HDC *)(a2 + 32);
                    v41 = *((_DWORD *)ContextMenuDataForItem + 16);
                    v42 = v97 / 2 - v39 / 2;
                    wSrc = *((_DWORD *)ContextMenuDataForItem + 15);
                    pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                    pRect.bottom = v42 + v37;
                    pRect.top = v42 + v38;
                    *(RECT *)hdc = pRect;
                    ScaleFactorForWindow = s_DrawGlyph(
                                             hwnd,
                                             v41,
                                             hTheme,
                                             v40,
                                             16,
                                             pClipRect,
                                             iStateId,
                                             (tagRECT *)hdc,
                                             wSrc);
                  }
                  goto LABEL_24;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v57 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v57 )
                {
                  v58 = v98;
                  v59 = 100;
                }
                else
                {
                  v58 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v59 = 96;
                }
                v76 = (RECT *)Geometry::CRect::MulDiv((int *)hdc, &pRect.left, v58, v59);
                v77 = *((_DWORD *)ContextMenuDataForItem + 16);
                v78 = *((_DWORD *)ContextMenuDataForItem + 15);
                pRect = *v76;
                v79 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v80 = *(_DWORD *)(a2 + 44) + pRect.top;
                v81 = DPIToPPIHelpers::ScaleByType(v78, 0x10u, (__int64)hwnd, v77);
                v82 = *(HDC *)(a2 + 32);
                v83 = *((_DWORD *)ContextMenuDataForItem + 16);
                v84 = v97 / 2 - v81 / 2;
                wSrca = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                pRect.bottom = v84 + v79;
                pRect.top = v84 + v80;
                *(RECT *)hdc = pRect;
                Error = s_DrawGlyph(hwnd, v83, hTheme, v82, 11, pClipRecta, iStateId, (tagRECT *)hdc, wSrca);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_22;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_24;
          }
          v22 = *((_DWORD *)ContextMenuDataForItem + 16);
          v23 = *((_DWORD *)ContextMenuDataForItem + 15);
          pRect.left = *v11;
          pRect.top = *(_DWORD *)(a2 + 44);
          pRect.right = *(_DWORD *)(a2 + 48);
          pRect.bottom = *(_DWORD *)(a2 + 52);
          v24 = DPIToPPIHelpers::ScaleByType(v23, 8u, (__int64)hwnd, v22);
          pRect.left += v24;
          pRect.right -= v24;
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v25 = 7, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            v25 = 9;
          v26 = DPIToPPIHelpers::ScaleByType(
                  *((_DWORD *)ContextMenuDataForItem + 15),
                  v25,
                  (__int64)hwnd,
                  *((_DWORD *)ContextMenuDataForItem + 16));
          v27 = floorf_0((double)(v26 - 5) * 0.5);
          --pRect.bottom;
          v28 = *(HDC *)(a2 + 32);
          pRect.top += (int)v27;
          DrawThemeBackground(hTheme, v28, 15, v9, &pRect, 0LL);
          goto LABEL_24;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
