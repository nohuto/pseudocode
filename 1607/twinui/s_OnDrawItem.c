/*
 * XREFs of s_OnDrawItem @ 0x18057F1B0
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18057E858 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     floorf_0 @ 0x1801D8EEA (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1802ED310 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180344CC8 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180344CFC (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1803458DC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180487050 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18057DF88 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x18057E940 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x18057EBEC (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805803E8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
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
  int v45; // edi
  int v46; // edi
  SHSTOCKICONID v47; // ecx
  UINT v48; // edx
  void *v49; // rdi
  int v50; // eax
  int v51; // ebx
  int v52; // r12d
  __int64 v53; // r9
  int v54; // ebx
  __int64 v55; // rcx
  int v56; // r8d
  int v57; // ecx
  int v58; // ebx
  int v59; // r12d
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
  __int64 v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  float v82; // xmm0_4
  HDC v83; // rdx
  int pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v89; // [rsp+60h] [rbp-A0h]
  int xLeft; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int yoriginDest; // [rsp+6Ch] [rbp-94h]
  int nNumerator; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v95; // [rsp+90h] [rbp-70h]
  int v96; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  int yTop[2]; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  char pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC pRect[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v105[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v106; // [rsp+32Eh] [rbp+22Eh]
  int v107; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v96);
      if ( ScaleFactorForWindow >= 0 )
      {
        v6 = (const WCHAR *)L"ImmersiveStartDark::Menu";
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
            goto LABEL_87;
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
                                       iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_87;
              v95 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v20 = v7 & 8;
              if ( !v20 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v49
                    || v20 && (v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v49, 32, pv) )
                      goto LABEL_87;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v50 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v51 = hSrc;
                      v52 = nNumber;
                      yoriginDest = hSrc;
                      v89 = 0;
                      if ( hSrc > v50 || nNumber > v50 )
                      {
                        nNumerator = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &xLeft, 0LL);
                        if ( xLeft > nNumerator )
                        {
                          v89 = 1;
                          v52 = MulDiv(v52, nNumerator, xLeft);
                          v51 = MulDiv(v51, nNumerator, xLeft);
                          yoriginDest = v51;
                        }
                      }
                      v53 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v54 = *(_DWORD *)(a2 + 44) + v51;
                      v55 = *((unsigned int *)ContextMenuDataForItem + 15);
                      xLeft = *(_DWORD *)(a2 + 44);
                      v56 = DPIToPPIHelpers::ScaleByType(v55, 16LL, hwnd, v53);
                      if ( v56 > v52 )
                      {
                        v89 = 1;
                        v56 = 2 * v56 - v52;
                      }
                      v57 = (v95 - yoriginDest) / 2;
                      v58 = v57 + v54;
                      nNumerator = v56 / 2;
                      v59 = v56 / 2 + v52;
                      yoriginDest = v57 + xLeft;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)yTop);
                      pRect[0] = hdc[1];
                      h = SelectObject(hdc[1], v49);
                      if ( GetObjectW(v49, 104, v105) == 104 && v106 == 32 && !v107 )
                      {
                        v60 = *(HDC *)(a2 + 32);
                        xLeft = 33488896;
                        v61 = GdiAlphaBlend(
                                v60,
                                nNumerator,
                                yoriginDest,
                                v59 - nNumerator,
                                v58 - yoriginDest,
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
                                  nNumerator,
                                  yoriginDest,
                                  v59 - nNumerator,
                                  v58 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v61 = BitBlt(
                                  v62,
                                  nNumerator,
                                  yoriginDest,
                                  v59 - nNumerator,
                                  v58 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  0xCC0020u);
                        }
                      }
                      if ( v61 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(pRect[0], h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_76;
                }
                v21 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v21 )
                {
                  v34 = v96;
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
                v42 = v95 / 2 - v41 / 2;
                v43 = v42 + v39;
                *(_QWORD *)yTop = (unsigned int)(v42 + v40);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v45 = (int)pRect[1];
                  xLeft = (int)pRect[0];
                }
                else
                {
                  v44 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  xLeft = v44 + LODWORD(pRect[0]);
                  v45 = v44 + LODWORD(pRect[1]);
                }
                memset_0(&psii, 0, sizeof(psii));
                v46 = v45 - xLeft;
                v47 = *((_DWORD *)ContextMenuDataForItem + 7);
                v48 = 256;
                psii.cbSize = 544;
                if ( v46 < 24 )
                  v48 = 257;
                if ( SHGetStockIconInfo(v47, v48, &psii) < 0 )
                {
LABEL_76:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_77:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v63 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v64 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                      v65 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v64, 28LL, hwnd, v63);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v66 = v96;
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
                      v76 = v95 / 2 - v73 / 2;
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
                  }
LABEL_87:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v12,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop[0], psii.hIcon, v46, v43 - yTop[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_77;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v21 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v21 )
                {
                  v22 = v96;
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
                v32 = v95 / 2 - v29 / 2;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                HIDWORD(pRect[1]) = v32 + v27;
                HIDWORD(pRect[0]) = v32 + v28;
                *(_OWORD *)hdc = *(_OWORD *)pRect;
                Error = s_DrawGlyph(hwnd, v31, hTheme, v30, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_76;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_87;
          }
          v77 = *((unsigned int *)ContextMenuDataForItem + 16);
          v78 = *((unsigned int *)ContextMenuDataForItem + 15);
          pRect[0] = *(HDC *)v12;
          pRect[1] = *(HDC *)(a2 + 48);
          v79 = DPIToPPIHelpers::ScaleByType(v78, 8LL, hwnd, v77);
          LODWORD(pRect[0]) += v79;
          LODWORD(pRect[1]) -= v79;
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v80 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v80 = 9LL;
          }
          v81 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v80,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v82 = floorf_0((double)(v81 - 5) * 0.5);
          --HIDWORD(pRect[1]);
          v83 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v82;
          DrawThemeBackground(hTheme, v83, 15, v10, (LPCRECT)pRect, 0LL);
          goto LABEL_87;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
