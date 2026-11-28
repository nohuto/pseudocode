/*
 * XREFs of sub_180160D08 @ 0x180160D08
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805CF02C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetStockIconInfo @ 0x1800BEFF0 (SHGetStockIconInfo.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C81A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     sub_1801616D4 @ 0x1801616D4 (sub_1801616D4.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     floorf_0 @ 0x1801752D6 (floorf_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180221770 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802217A4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805CE5E0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1805CEF80 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     sub_1805CF13C @ 0x1805CF13C (sub_1805CF13C.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805CFA74 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall sub_180160D08(HWND hwnd, __int64 a2, __int64 a3, unsigned int a4)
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
  __int64 v33; // r9
  __int64 v34; // rcx
  LONG v35; // ebx
  int v36; // edi
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rcx
  int v40; // r12d
  bool v41; // zf
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  RECT *v46; // rax
  __int64 v47; // r9
  __int64 v48; // rcx
  int v49; // edi
  int v50; // ebx
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // rdx
  int v54; // eax
  signed int Error; // eax
  void *v56; // rdi
  RECT *v57; // rax
  __int64 v58; // r9
  __int64 v59; // rcx
  int v60; // r12d
  int v61; // edi
  int v62; // eax
  int v63; // eax
  int v64; // r12d
  int v65; // eax
  LONG left; // r13d
  LONG right; // edi
  SHSTOCKICONID v68; // ecx
  UINT v69; // edx
  int v70; // edi
  __int64 v71; // r9
  __int64 v72; // rcx
  int v73; // ebx
  __int64 v74; // rdx
  HDC v75; // rcx
  BOOL v76; // eax
  int v77; // eax
  int v78; // r12d
  int v79; // r13d
  int v80; // ebx
  __int64 v81; // r9
  __int64 v82; // rcx
  int v83; // ebx
  int v84; // r8d
  int v85; // ecx
  int v86; // ebx
  int v87; // r13d
  int v88; // r12d
  HDC v89; // rcx
  int pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v94; // [rsp+60h] [rbp-A0h]
  BLENDFUNCTION v95; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  HDC hdcSrc[2]; // [rsp+70h] [rbp-90h] BYREF
  int yoriginDest; // [rsp+80h] [rbp-80h]
  int v99; // [rsp+84h] [rbp-7Ch]
  unsigned int v100; // [rsp+88h] [rbp-78h] BYREF
  HTHEME hTheme; // [rsp+90h] [rbp-70h]
  int yTop[2]; // [rsp+98h] [rbp-68h] BYREF
  HGDIOBJ h; // [rsp+A0h] [rbp-60h]
  char pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int wSrc; // [rsp+ACh] [rbp-54h]
  int nNumber; // [rsp+B0h] [rbp-50h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  RECT pRect; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v109[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v110; // [rsp+32Eh] [rbp+22Eh]
  int v111; // [rsp+330h] [rbp+230h]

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
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v100);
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
              || (v74 = 2LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            {
              v74 = 6LL;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v74,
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
              v33 = *((unsigned int *)ContextMenuDataForItem + 16);
              v34 = *((unsigned int *)ContextMenuDataForItem + 15);
              v35 = *v13;
              v36 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdcSrc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdcSrc[1]) = *(_DWORD *)(a2 + 52);
              v37 = DPIToPPIHelpers::ScaleByType(v34, 32LL, hwnd, v33);
              v38 = *((unsigned int *)ContextMenuDataForItem + 16);
              v39 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdcSrc[0]) = v37 + v35;
              LODWORD(hdcSrc[1]) = v36 - DPIToPPIHelpers::ScaleByType(v39, 17LL, hwnd, v38);
              ScaleFactorForWindow = sub_1801616D4(hTheme, (__int64)ContextMenuDataForItem, (__int64)hdcSrc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_25;
              v99 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v40 = v9 & 8;
              if ( !v40 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v56 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v56
                    || v40 && (v56 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v56 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v56, 32, pv) )
                      goto LABEL_25;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdcSrc,
                      *(HDC *)(a2 + 32));
                    if ( hdcSrc[1] || (ScaleFactorForWindow = ResultFromKnownLastError(), ScaleFactorForWindow >= 0) )
                    {
                      v77 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v78 = wSrc;
                      v79 = nNumber;
                      v94 = 0;
                      if ( wSrc > v77 || nNumber > v77 )
                      {
                        v80 = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, (int *)&v95, 0LL);
                        if ( *(_DWORD *)&v95 > v80 )
                        {
                          v94 = 1;
                          v78 = MulDiv(v78, v80, *(_DWORD *)&v95);
                          v79 = MulDiv(v79, v80, *(_DWORD *)&v95);
                        }
                      }
                      v81 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v82 = *((unsigned int *)ContextMenuDataForItem + 15);
                      v83 = *(_DWORD *)(a2 + 44) + v79;
                      yoriginDest = *(_DWORD *)(a2 + 44);
                      v84 = DPIToPPIHelpers::ScaleByType(v82, 16LL, hwnd, v81);
                      if ( v84 > v78 )
                      {
                        v94 = 1;
                        v84 = 2 * v84 - v78;
                      }
                      v85 = (v99 - v79) / 2;
                      yoriginDest += v85;
                      v86 = v85 + v83;
                      v87 = v84 / 2;
                      v88 = v84 / 2 + v78;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)yTop);
                      *(HDC *)&pRect.left = hdcSrc[1];
                      h = SelectObject(hdcSrc[1], v56);
                      if ( GetObjectW(v56, 104, v109) == 104 && v110 == 32 && !v111 )
                      {
                        v75 = *(HDC *)(a2 + 32);
                        v95 = (BLENDFUNCTION)33488896;
                        v76 = GdiAlphaBlend(
                                v75,
                                v87,
                                yoriginDest,
                                v88 - v87,
                                v86 - yoriginDest,
                                hdcSrc[1],
                                0,
                                0,
                                wSrc,
                                nNumber,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v89 = *(HDC *)(a2 + 32);
                        if ( v94 )
                        {
                          SetStretchBltMode(v89, 3);
                          v76 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  v87,
                                  yoriginDest,
                                  v88 - v87,
                                  v86 - yoriginDest,
                                  hdcSrc[1],
                                  0,
                                  0,
                                  wSrc,
                                  nNumber,
                                  0xCC0020u);
                        }
                        else
                        {
                          v76 = BitBlt(v89, v87, yoriginDest, v88 - v87, v86 - yoriginDest, hdcSrc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v76 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(*(HDC *)&pRect.left, h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdcSrc);
                  }
                  goto LABEL_39;
                }
                v41 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v41 )
                {
                  v42 = v100;
                  v43 = 100LL;
                }
                else
                {
                  v42 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v43 = 96LL;
                }
                v57 = (RECT *)Geometry::CRect::MulDiv(hdcSrc, &pRect, v42, v43);
                v58 = *((unsigned int *)ContextMenuDataForItem + 16);
                v59 = *((unsigned int *)ContextMenuDataForItem + 15);
                pRect = *v57;
                v60 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v61 = *(_DWORD *)(a2 + 44) + pRect.top;
                v62 = DPIToPPIHelpers::ScaleByType(v59, 16LL, hwnd, v58);
                v63 = v99 / 2 - v62 / 2;
                v64 = v63 + v60;
                *(_QWORD *)yTop = (unsigned int)(v63 + v61);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  right = pRect.right;
                  left = pRect.left;
                }
                else
                {
                  v65 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  left = v65 + pRect.left;
                  right = v65 + pRect.right;
                }
                memset_0(&psii, 0, sizeof(psii));
                v68 = *((_DWORD *)ContextMenuDataForItem + 7);
                v69 = 256;
                psii.cbSize = 544;
                v70 = right - left;
                if ( v70 < 24 )
                  v69 = 257;
                if ( SHGetStockIconInfo(v68, v69, &psii) < 0 )
                {
LABEL_39:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_53:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v71 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v72 = *((unsigned int *)ContextMenuDataForItem + 15);
                      pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                      v73 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v72, 28LL, hwnd, v71);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v21 = v100;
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
                      v31 = v99 / 2 - v28 / 2;
                      diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                      pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                      pRect.bottom = v31 + v26;
                      pRect.top = v31 + v27;
                      *(RECT *)hdcSrc = pRect;
                      ScaleFactorForWindow = sub_1805CF13C(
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
                if ( DrawIconEx(*(HDC *)(a2 + 32), left, yTop[0], psii.hIcon, v70, v64 - yTop[0], 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_53;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v41 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                pRect = (RECT)_mm_load_si128((const __m128i *)&_xmm);
                if ( v41 )
                {
                  v44 = v100;
                  v45 = 100LL;
                }
                else
                {
                  v44 = *((unsigned int *)ContextMenuDataForItem + 16);
                  v45 = 96LL;
                }
                v46 = (RECT *)Geometry::CRect::MulDiv(hdcSrc, &pRect, v44, v45);
                v47 = *((unsigned int *)ContextMenuDataForItem + 16);
                v48 = *((unsigned int *)ContextMenuDataForItem + 15);
                pRect = *v46;
                v49 = *(_DWORD *)(a2 + 44) + pRect.bottom;
                v50 = *(_DWORD *)(a2 + 44) + pRect.top;
                v51 = DPIToPPIHelpers::ScaleByType(v48, 16LL, hwnd, v47);
                v52 = *(_QWORD *)(a2 + 32);
                v53 = *((unsigned int *)ContextMenuDataForItem + 16);
                v54 = v99 / 2 - v51 / 2;
                diFlagsa = *((_DWORD *)ContextMenuDataForItem + 15);
                pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                pRect.bottom = v54 + v49;
                pRect.top = v54 + v50;
                *(RECT *)hdcSrc = pRect;
                Error = sub_1805CF13C(hwnd, v53, hTheme, v52, 11, pClipRecta, iStateId, hdcSrc, diFlagsa);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_39;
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
