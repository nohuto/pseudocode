/*
 * XREFs of s_OnDrawItem @ 0x18010596C
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CFFBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     s_DrawThemeTextPPIAware @ 0x1801062F0 (s_DrawThemeTextPPIAware.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     floorf_0 @ 0x180112278 (floorf_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18019B704 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18019B734 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804CF5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1804CFF18 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x1804D00C8 (s_DrawGlyph.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804D0A1C (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2, __int64 a3, unsigned int a4)
{
  HRESULT ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v8; // rdx
  int v9; // r12d
  unsigned int v10; // ebx
  int v11; // edi
  HDC v12; // rdx
  LONG *v13; // r13
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  float v19; // xmm0_4
  HDC v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  RECT *v23; // rax
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // ebx
  int v27; // edi
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rcx
  LONG v36; // ebx
  int v37; // edi
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rcx
  int v41; // r12d
  bool v42; // zf
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r9
  RECT *v47; // rax
  __int64 v48; // r9
  __int64 v49; // rcx
  int v50; // edi
  int v51; // ebx
  int v52; // eax
  __int64 v53; // r9
  __int64 v54; // rdx
  int v55; // eax
  signed int Error; // eax
  void *v57; // rdi
  RECT *v58; // rax
  __int64 v59; // r9
  __int64 v60; // rcx
  int v61; // r12d
  int v62; // edi
  int v63; // eax
  int v64; // eax
  int v65; // r12d
  int v66; // eax
  LONG left; // r13d
  LONG right; // edi
  SHSTOCKICONID v69; // ecx
  int v70; // edi
  __int64 v71; // r9
  __int64 v72; // rcx
  int v73; // ebx
  HDC v74; // rcx
  BOOL v75; // eax
  int v76; // eax
  int v77; // r12d
  int v78; // r13d
  int v79; // ebx
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // ebx
  int v83; // r8d
  int v84; // ecx
  int v85; // ebx
  int v86; // r13d
  int v87; // r12d
  HDC v88; // rcx
  int pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v93; // [rsp+60h] [rbp-A0h]
  BLENDFUNCTION v94; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int yoriginDest; // [rsp+6Ch] [rbp-94h]
  HDC hdcSrc[2]; // [rsp+70h] [rbp-90h] BYREF
  int v98; // [rsp+80h] [rbp-80h]
  unsigned int v99; // [rsp+84h] [rbp-7Ch] BYREF
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  int yTop[2]; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp-68h]
  char pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int wSrc; // [rsp+A4h] [rbp-5Ch]
  int nNumber; // [rsp+A8h] [rbp-58h]
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  RECT pRect; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v108[46]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v109; // [rsp+31Eh] [rbp+21Eh]
  int v110; // [rsp+320h] [rbp+220h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(unsigned int *)(a2 + 8),
                             a4);
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v99);
      if ( ScaleFactorForWindow >= 0 )
      {
        v8 = L"ImmersiveStartDark::Menu";
        if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
          v8 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v8);
        if ( hTheme )
        {
          v9 = *(_DWORD *)(a2 + 16);
          v10 = 6;
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68)
              || (v33 = 2LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            {
              v33 = 6LL;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v33,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 68) && (*((_BYTE *)ContextMenuDataForItem + 56) & 4) == 0 )
              v10 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v10,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v9 & 4) != 0 )
          {
            if ( (v9 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v11 = 4;
            else
              v11 = 3;
          }
          else if ( (v9 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v11 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v11 = 1;
          }
          v12 = *(HDC *)(a2 + 32);
          v13 = (LONG *)(a2 + 40);
          iStateId = v11;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v12, 14, v11, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_25;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v34 = *((unsigned int *)ContextMenuDataForItem + 16);
              v35 = *((unsigned int *)ContextMenuDataForItem + 15);
              v36 = *v13;
              v37 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdcSrc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdcSrc[1]) = *(_DWORD *)(a2 + 52);
              v38 = DPIToPPIHelpers::ScaleByType(v35, 32LL, hwnd, v34);
              v39 = *((unsigned int *)ContextMenuDataForItem + 16);
              v40 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdcSrc[0]) = v38 + v36;
              LODWORD(hdcSrc[1]) = v37 - DPIToPPIHelpers::ScaleByType(v40, 17LL, hwnd, v39);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, (__int64)ContextMenuDataForItem, (__int64)hdcSrc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_25;
              v98 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v41 = v9 & 8;
              if ( !v41 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v57 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v57
                    || v41 && (v57 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v57 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v57, 32, pv) )
                      goto LABEL_25;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdcSrc,
                      *(HDC *)(a2 + 32));
                    if ( hdcSrc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                    {
                      v76 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v77 = wSrc;
                      v78 = nNumber;
                      v93 = 0;
                      if ( wSrc > v76 || nNumber > v76 )
                      {
                        v79 = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, (int *)&v94, 0LL);
                        if ( *(_DWORD *)&v94 > v79 )
                        {
                          v93 = 1;
                          v77 = MulDiv(v77, v79, *(_DWORD *)&v94);
                          v78 = MulDiv(v78, v79, *(_DWORD *)&v94);
                        }
                      }
                      v80 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v81 = *((unsigned int *)ContextMenuDataForItem + 15);
                      v82 = *(_DWORD *)(a2 + 44) + v78;
                      yoriginDest = *(_DWORD *)(a2 + 44);
                      v83 = DPIToPPIHelpers::ScaleByType(v81, 16LL, hwnd, v80);
                      if ( v83 > v77 )
                      {
                        v93 = 1;
                        v83 = 2 * v83 - v77;
                      }
                      v84 = (v98 - v78) / 2;
                      yoriginDest += v84;
                      v85 = v84 + v82;
                      v86 = v83 / 2;
                      v87 = v83 / 2 + v77;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)yTop);
                      *(HDC *)&pRect.left = hdcSrc[1];
                      h = SelectObject(hdcSrc[1], v57);
                      if ( GetObjectW(v57, 104, v108) == 104 && v109 == 32 && !v110 )
                      {
                        v74 = *(HDC *)(a2 + 32);
                        v94 = (BLENDFUNCTION)33488896;
                        v75 = GdiAlphaBlend(
                                v74,
                                v86,
                                yoriginDest,
                                v87 - v86,
                                v85 - yoriginDest,
                                hdcSrc[1],
                                0,
                                0,
                                wSrc,
                                nNumber,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v88 = *(HDC *)(a2 + 32);
                        if ( v93 )
                        {
                          SetStretchBltMode(v88, 3);
                          v75 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  v86,
                                  yoriginDest,
                                  v87 - v86,
                                  v85 - yoriginDest,
                                  hdcSrc[1],
                                  0,
                                  0,
                                  wSrc,
                                  nNumber,
                                  0xCC0020u);
                        }
                        else
                        {
                          v75 = BitBlt(v88, v86, yoriginDest, v87 - v86, v85 - yoriginDest, hdcSrc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v75 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(*(HDC *)&pRect.left, h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdcSrc);
                  }
                  goto LABEL_43;
                }
                v42 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v42 )
                {
                  v43 = v99;
                  v44 = 100LL;
                }
                else
                {
                  v43 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v44 = 96LL;
                }
                v58 = (RECT *)Geometry::CRect::MulDiv(hdcSrc, &pRect, v43, v44);
                v59 = *((unsigned int *)ContextMenuDataForItem + 16);
                v60 = *((unsigned int *)ContextMenuDataForItem + 15);
                pRect = *v58;
                v61 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v62 = *(_DWORD *)(a2 + 44) + pRect.top;
                v63 = DPIToPPIHelpers::ScaleByType(v60, 16LL, hwnd, v59);
                v64 = v98 / 2 - v63 / 2;
                v65 = v64 + v61;
                *(_QWORD *)yTop = (unsigned int)(v64 + v62);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  right = pRect.right;
                  left = pRect.left;
                }
                else
                {
                  v66 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  left = v66 + pRect.left;
                  right = v66 + pRect.right;
                }
                memset_0(&psii, 0, sizeof(psii));
                v69 = *((_DWORD *)ContextMenuDataForItem + 7);
                psii.cbSize = 544;
                v70 = right - left;
                if ( SHGetStockIconInfo(v69, (v70 < 24) + 256, &psii) < 0 )
                {
LABEL_43:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_55:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v71 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v72 = *((unsigned int *)ContextMenuDataForItem + 15);
                      pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                      v73 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v72, 28LL, hwnd, v71);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v21 = v99;
                        v22 = 100LL;
                      }
                      else
                      {
                        v21 = *((unsigned int *)ContextMenuDataForItem + 16);
                        v22 = 96LL;
                      }
                      v23 = (RECT *)Geometry::CRect::MulDiv(hdcSrc, &pRect, v21, v22);
                      v24 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v25 = *((unsigned int *)ContextMenuDataForItem + 15);
                      pRect = *v23;
                      pRect.left += v73;
                      pRect.right += v73;
                      v26 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                      v27 = *(_DWORD *)(a2 + 44) + pRect.top;
                      v28 = DPIToPPIHelpers::ScaleByType(v25, 16LL, hwnd, v24);
                      v29 = *(_QWORD *)(a2 + 32);
                      v30 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v31 = v98 / 2 - v28 / 2;
                      diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                      pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                      pRect.bottom = v31 + v26;
                      pRect.top = v31 + v27;
                      *(RECT *)hdcSrc = pRect;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwnd,
                                               v30,
                                               hTheme,
                                               v29,
                                               16,
                                               pClipRect,
                                               iStateId,
                                               hdcSrc,
                                               diFlags);
                    }
                  }
LABEL_25:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *(_DWORD *)(a2 + 40),
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), left, yTop[0], psii.hIcon, v70, v65 - yTop[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_55;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v42 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v42 )
                {
                  v45 = v99;
                  v46 = 100LL;
                }
                else
                {
                  v45 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v46 = 96LL;
                }
                v47 = (RECT *)Geometry::CRect::MulDiv(hdcSrc, &pRect, v45, v46);
                v48 = *((unsigned int *)ContextMenuDataForItem + 16);
                v49 = *((unsigned int *)ContextMenuDataForItem + 15);
                pRect = *v47;
                v50 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v51 = *(_DWORD *)(a2 + 44) + pRect.top;
                v52 = DPIToPPIHelpers::ScaleByType(v49, 16LL, hwnd, v48);
                v53 = *(_QWORD *)(a2 + 32);
                v54 = *((unsigned int *)ContextMenuDataForItem + 16);
                v55 = v98 / 2 - v52 / 2;
                diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                pRect.bottom = v55 + v50;
                pRect.top = v55 + v51;
                *(RECT *)hdcSrc = pRect;
                Error = s_DrawGlyph(hwnd, v54, hTheme, v53, 11, pClipRecta, iStateId, hdcSrc, diFlagsa);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_43;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_25;
          }
          v14 = *((unsigned int *)ContextMenuDataForItem + 16);
          v15 = *((unsigned int *)ContextMenuDataForItem + 15);
          pRect.left = *v13;
          pRect.top = *(_DWORD *)(a2 + 44);
          pRect.right = *(_DWORD *)(a2 + 48);
          pRect.bottom = *(_DWORD *)(a2 + 52);
          v16 = DPIToPPIHelpers::ScaleByType(v15, 8LL, hwnd, v14);
          pRect.left += v16;
          pRect.right -= v16;
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v17 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v17 = 9LL;
          }
          v18 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v17,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v19 = floorf_0((double)(v18 - 5) * 0.5);
          --pRect.bottom;
          v20 = *(HDC *)(a2 + 32);
          pRect.top += (int)v19;
          DrawThemeBackground(hTheme, v20, 15, v11, &pRect, 0LL);
          goto LABEL_25;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
