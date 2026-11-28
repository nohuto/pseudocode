/*
 * XREFs of s_OnDrawItem @ 0x18052FCD4
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18052F48C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051B9DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     s_DrawGlyph @ 0x18052F59C (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x18052F800 (s_DrawThemeTextPPIAware.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x180530CF0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805AA5AC (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2, __int64 a3, unsigned int a4)
{
  int ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  int v8; // r12d
  unsigned int v9; // r13d
  int *v10; // rdi
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // edi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // r12d
  bool v19; // zf
  int v20; // r8d
  int v21; // r9d
  int *v22; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  int v25; // edi
  int v26; // ebx
  int v27; // eax
  HDC v28; // r9
  COLORREF v29; // edx
  int v30; // eax
  int Error; // eax
  int v32; // r8d
  int v33; // r9d
  int *v34; // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // r12d
  int v38; // edi
  int v39; // eax
  int v40; // r12d
  int v41; // eax
  int v42; // edi
  int v43; // edi
  SHSTOCKICONID v44; // ecx
  UINT v45; // edx
  void *v46; // rdi
  int v47; // ebx
  int v48; // r12d
  __int64 v49; // r9
  int v50; // ebx
  __int64 v51; // rcx
  int v52; // r8d
  int v53; // ecx
  int v54; // ebx
  int v55; // r12d
  HDC v56; // rcx
  BOOL v57; // eax
  HDC v58; // rcx
  __int64 v59; // r9
  __int64 v60; // rcx
  int v61; // ebx
  int v62; // r8d
  int v63; // r9d
  int *v64; // rax
  __int64 v65; // r9
  __int64 v66; // rcx
  int v67; // ebx
  int v68; // edi
  int v69; // eax
  HDC v70; // r9
  COLORREF v71; // edx
  int v72; // eax
  __int64 v74; // r9
  int v75; // ecx
  int v76; // eax
  __int64 v77; // rcx
  int v78; // eax
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  __int16 pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v83; // [rsp+60h] [rbp-A0h]
  int xLeft; // [rsp+64h] [rbp-9Ch] BYREF
  int yoriginDest; // [rsp+68h] [rbp-98h]
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  int v87; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v89; // [rsp+90h] [rbp-70h] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  int yTop[2]; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  char pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC pRect[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v98[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v99; // [rsp+32Eh] [rbp+22Eh]
  int v100; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             (HWND)*(unsigned int *)(a2 + 56),
                             *(_DWORD *)(a2 + 8),
                             a4);
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v89);
      if ( ScaleFactorForWindow >= 0 )
      {
        hTheme = OpenThemeData(0LL, L"ImmersiveStart::Menu");
        if ( hTheme )
        {
          v8 = *(_DWORD *)(a2 + 16);
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      3LL,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      2LL,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          v9 = 4;
          if ( (v8 & 4) != 0 )
          {
            if ( (v8 & 1) == 0 || !*(_QWORD *)ContextMenuDataForItem || !**(_WORD **)ContextMenuDataForItem )
              v9 = 3;
          }
          else if ( (v8 & 1) == 0 || !*(_QWORD *)ContextMenuDataForItem || (v9 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v9 = 1;
          }
          v10 = (int *)(a2 + 40);
          ScaleFactorForWindow = DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 14, v9, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_75;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v11 = *v10;
              v12 = *((unsigned int *)ContextMenuDataForItem + 16);
              v13 = *((unsigned int *)ContextMenuDataForItem + 15);
              v14 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v15 = DPIToPPIHelpers::ScaleByType(v13, 32LL, hwnd, v12);
              v16 = *((unsigned int *)ContextMenuDataForItem + 16);
              v17 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v15 + v11;
              LODWORD(hdc[1]) = v14 - DPIToPPIHelpers::ScaleByType(v17, 17LL, hwnd, v16);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       (__int64)hTheme,
                                       v9,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64 *)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_74;
              v87 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v18 = v8 & 8;
              if ( !v18 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v46
                    || v18 && (v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v46, 32, pv) )
                      goto LABEL_74;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    if ( hdc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                    {
                      v47 = hSrc;
                      v48 = nNumber;
                      v83 = 0;
                      yoriginDest = hSrc;
                      if ( hSrc > v87 || nNumber > v87 )
                      {
                        nNumerator = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &xLeft, 0LL);
                        if ( xLeft > nNumerator )
                        {
                          v83 = 1;
                          v48 = MulDiv(v48, nNumerator, xLeft);
                          v47 = MulDiv(v47, nNumerator, xLeft);
                          yoriginDest = v47;
                        }
                      }
                      v49 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v50 = *(_DWORD *)(a2 + 44) + v47;
                      v51 = *((unsigned int *)ContextMenuDataForItem + 15);
                      xLeft = *(_DWORD *)(a2 + 44);
                      v52 = DPIToPPIHelpers::ScaleByType(v51, 16LL, hwnd, v49);
                      if ( v52 > v48 )
                      {
                        v83 = 1;
                        v52 = 2 * v52 - v48;
                      }
                      v53 = (v87 - yoriginDest) / 2;
                      v54 = v53 + v50;
                      nNumerator = v52 / 2;
                      v55 = v52 / 2 + v48;
                      yoriginDest = v53 + xLeft;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, v9, 3803, (COLORREF *)yTop);
                      pRect[0] = hdc[1];
                      h = SelectObject(hdc[1], v46);
                      if ( GetObjectW(v46, 104, v98) == 104 && v99 == 32 && !v100 )
                      {
                        v56 = *(HDC *)(a2 + 32);
                        xLeft = 33488896;
                        v57 = GdiAlphaBlend(
                                v56,
                                nNumerator,
                                yoriginDest,
                                v55 - nNumerator,
                                v54 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v58 = *(HDC *)(a2 + 32);
                        if ( v83 )
                        {
                          SetStretchBltMode(v58, 3);
                          v57 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  nNumerator,
                                  yoriginDest,
                                  v55 - nNumerator,
                                  v54 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v57 = BitBlt(
                                  v58,
                                  nNumerator,
                                  yoriginDest,
                                  v55 - nNumerator,
                                  v54 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  0xCC0020u);
                        }
                      }
                      if ( v57 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(pRect[0], h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_68;
                }
                v19 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v19 )
                {
                  v32 = v89;
                  v33 = 100;
                }
                else
                {
                  v32 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v33 = 96;
                }
                v34 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v32, v33);
                v35 = *((unsigned int *)ContextMenuDataForItem + 16);
                v36 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)pRect = *(_OWORD *)v34;
                v37 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v38 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v39 = v87 / 2 - (int)DPIToPPIHelpers::ScaleByType(v36, 16LL, hwnd, v35) / 2;
                v40 = v39 + v37;
                *(_QWORD *)yTop = (unsigned int)(v39 + v38);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v42 = (int)pRect[1];
                  xLeft = (int)pRect[0];
                }
                else
                {
                  v41 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  xLeft = v41 + LODWORD(pRect[0]);
                  v42 = v41 + LODWORD(pRect[1]);
                }
                memset_0(&psii, 0, sizeof(psii));
                v43 = v42 - xLeft;
                v44 = *((_DWORD *)ContextMenuDataForItem + 7);
                v45 = 256;
                psii.cbSize = 544;
                if ( v43 < 24 )
                  v45 = 257;
                if ( SHGetStockIconInfo(v44, v45, &psii) < 0 )
                {
LABEL_68:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_69:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v59 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v60 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                      v61 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v60, 28LL, hwnd, v59);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v62 = v89;
                        v63 = 100;
                      }
                      else
                      {
                        v62 = *((_DWORD *)ContextMenuDataForItem + 16);
                        v63 = 96;
                      }
                      v64 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v62, v63);
                      v65 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v66 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(_OWORD *)pRect = *(_OWORD *)v64;
                      LODWORD(pRect[0]) += v61;
                      LODWORD(pRect[1]) += v61;
                      v67 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                      v68 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                      v69 = DPIToPPIHelpers::ScaleByType(v66, 16LL, hwnd, v65);
                      v70 = *(HDC *)(a2 + 32);
                      v71 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v72 = v87 / 2 - v69 / 2;
                      diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                      pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                      HIDWORD(pRect[1]) = v72 + v67;
                      HIDWORD(pRect[0]) = v72 + v68;
                      *(_OWORD *)hdc = *(_OWORD *)pRect;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwnd,
                                               v71,
                                               hTheme,
                                               v70,
                                               16,
                                               pClipRecta,
                                               v9,
                                               (tagRECT *)hdc,
                                               diFlagsa);
                    }
                  }
LABEL_74:
                  v10 = (int *)(a2 + 40);
LABEL_75:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v10,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop[0], psii.hIcon, v43, v40 - yTop[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_69;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v19 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v19 )
                {
                  v20 = v89;
                  v21 = 100;
                }
                else
                {
                  v20 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v21 = 96;
                }
                v22 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v20, v21);
                v23 = *((unsigned int *)ContextMenuDataForItem + 16);
                v24 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)pRect = *(_OWORD *)v22;
                v25 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v26 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v27 = DPIToPPIHelpers::ScaleByType(v24, 16LL, hwnd, v23);
                v28 = *(HDC *)(a2 + 32);
                v29 = *((_DWORD *)ContextMenuDataForItem + 16);
                v30 = v87 / 2 - v27 / 2;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                HIDWORD(pRect[1]) = v30 + v25;
                HIDWORD(pRect[0]) = v30 + v26;
                *(_OWORD *)hdc = *(_OWORD *)pRect;
                Error = s_DrawGlyph(hwnd, v29, hTheme, v28, 11, pClipRect, v9, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_68;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_75;
          }
          v74 = *((unsigned int *)ContextMenuDataForItem + 16);
          v75 = *(_DWORD *)(a2 + 44) + 1;
          LODWORD(pRect[0]) = *v10;
          v76 = *(_DWORD *)(a2 + 48);
          HIDWORD(pRect[0]) = v75;
          v77 = *((unsigned int *)ContextMenuDataForItem + 15);
          LODWORD(pRect[1]) = v76;
          HIDWORD(pRect[1]) = *(_DWORD *)(a2 + 52);
          v78 = DPIToPPIHelpers::ScaleByType(v77, 32LL, hwnd, v74);
          LODWORD(pRect[0]) += v78;
          --HIDWORD(pRect[1]);
          DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 15, v9, (LPCRECT)pRect, 0LL);
          goto LABEL_75;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
