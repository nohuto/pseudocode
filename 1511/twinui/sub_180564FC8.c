/*
 * XREFs of sub_180564FC8 @ 0x180564FC8
 * Callers:
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 *     sub_1805505DC @ 0x1805505DC (sub_1805505DC.c)
 *     sub_18056479C @ 0x18056479C (sub_18056479C.c)
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 *     sub_1805D75E8 @ 0x1805D75E8 (sub_1805D75E8.c)
 */

__int64 __fastcall sub_180564FC8(HWND hwnd, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v6; // rdx
  int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // edi
  HDC v11; // rdx
  HDC *v12; // r13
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
  unsigned int v31; // edx
  int v32; // eax
  int v33; // eax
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
  UINT v48; // edx
  int v49; // edi
  void *v50; // rdi
  int v51; // eax
  int v52; // r13d
  int v53; // r12d
  int v54; // ebx
  __int64 v55; // r9
  __int64 v56; // rcx
  int v57; // ebx
  int v58; // r8d
  int v59; // ecx
  int v60; // ebx
  int v61; // r13d
  int v62; // r12d
  HDC v63; // rcx
  BOOL v64; // eax
  HDC v65; // rcx
  __int64 v66; // r9
  __int64 v67; // rcx
  int v68; // ebx
  int v69; // r8d
  int v70; // r9d
  int *v71; // rax
  __int64 v72; // r9
  __int64 v73; // rcx
  int v74; // ebx
  int v75; // edi
  int v76; // eax
  HDC v77; // r9
  unsigned int v78; // edx
  int v79; // eax
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rdx
  int v84; // eax
  float v85; // xmm0_4
  HDC v86; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v92; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  HDC hdc[2]; // [rsp+70h] [rbp-90h] BYREF
  int yoriginDest; // [rsp+80h] [rbp-80h]
  int v97; // [rsp+84h] [rbp-7Ch]
  int v98; // [rsp+88h] [rbp-78h] BYREF
  HTHEME hTheme; // [rsp+90h] [rbp-70h]
  int yTop[2]; // [rsp+98h] [rbp-68h] BYREF
  HGDIOBJ h; // [rsp+A0h] [rbp-60h]
  char pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int nNumber; // [rsp+ACh] [rbp-54h]
  int hSrc; // [rsp+B0h] [rbp-50h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC pRect[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v107[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v108; // [rsp+32Eh] [rbp+22Eh]
  int v109; // [rsp+330h] [rbp+230h]

  v4 = -2147418113;
  v5 = sub_180566188(hwnd);
  if ( v5 )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      v4 = SHCORE_244(hwnd, &v98);
      if ( v4 >= 0 )
      {
        v6 = (const WCHAR *)L"ImmersiveStartDark::Menu";
        if ( !*(_BYTE *)(v5 + 68) )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *(_DWORD *)(a2 + 16);
          v8 = 6;
          if ( (*(_BYTE *)(v5 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(v5 + 68) || (v9 = 2LL, (*(_BYTE *)(v5 + 56) & 4) != 0) )
              v9 = 6LL;
            *(_DWORD *)(a2 + 44) += sub_1805D75E8(*(unsigned int *)(v5 + 60), v9, hwnd, *(unsigned int *)(v5 + 64));
          }
          if ( (*(_BYTE *)(v5 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(v5 + 68) && (*(_BYTE *)(v5 + 56) & 4) == 0 )
              v8 = 2;
            *(_DWORD *)(a2 + 52) -= sub_1805D75E8(*(unsigned int *)(v5 + 60), v8, hwnd, *(unsigned int *)(v5 + 64));
          }
          if ( (v7 & 4) != 0 )
          {
            if ( (v7 & 1) != 0 && *(_QWORD *)v5 && **(_WORD **)v5 )
              v10 = 4;
            else
              v10 = 3;
          }
          else if ( (v7 & 1) == 0 || !*(_QWORD *)v5 || (v10 = 2, !**(_WORD **)v5) )
          {
            v10 = 1;
          }
          v11 = *(HDC *)(a2 + 32);
          v12 = (HDC *)(a2 + 40);
          iStateId = v10;
          v4 = DrawThemeBackground(hTheme, v11, 14, v10, (LPCRECT)(a2 + 40), 0LL);
          if ( v4 < 0 )
            goto LABEL_88;
          if ( *(_QWORD *)v5 && **(_WORD **)v5 )
          {
            if ( *(_DWORD *)(v5 + 24) != 2048 )
            {
              v13 = *(unsigned int *)(v5 + 64);
              v14 = *(unsigned int *)(v5 + 60);
              v15 = *(_DWORD *)v12;
              v16 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v17 = sub_1805D75E8(v14, 32LL, hwnd, v13);
              v18 = *(unsigned int *)(v5 + 64);
              v19 = *(unsigned int *)(v5 + 60);
              LODWORD(hdc[0]) = v17 + v15;
              LODWORD(hdc[1]) = v16 - sub_1805D75E8(v19, 17LL, hwnd, v18);
              v4 = sub_180564A2C(hTheme, iStateId, (__int64)hwnd, a2, v5, (int *)hdc);
              if ( v4 < 0 )
                goto LABEL_88;
              v97 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v20 = v7 & 8;
              if ( !v20 || *(_QWORD *)(v5 + 40) )
              {
                if ( *(_DWORD *)(v5 + 28) == -1 )
                {
                  v50 = *(void **)(v5 + 32);
                  if ( v50 || v20 && (v50 = *(void **)(v5 + 40)) != 0LL || (v50 = *(void **)(v5 + 48)) != 0LL )
                  {
                    v4 = -2147467259;
                    if ( !GetObjectW(v50, 32, pv) )
                      goto LABEL_88;
                    sub_18004E3D0(hdc, *(HDC *)(a2 + 32));
                    if ( hdc[1] || (v4 = sub_1800B1F90(), v4 >= 0) )
                    {
                      v51 = sub_1805D75E8(*(unsigned int *)(v5 + 60), 16LL, hwnd, *(unsigned int *)(v5 + 64));
                      v52 = hSrc;
                      v53 = nNumber;
                      v92 = 0;
                      if ( hSrc > v51 || nNumber > v51 )
                      {
                        v54 = *(_DWORD *)(v5 + 64);
                        sub_1805505DC(0LL, &nDenominator, 0LL);
                        if ( nDenominator > v54 )
                        {
                          v92 = 1;
                          v53 = MulDiv(v53, v54, nDenominator);
                          v52 = MulDiv(v52, v54, nDenominator);
                        }
                      }
                      v55 = *(unsigned int *)(v5 + 64);
                      v56 = *(unsigned int *)(v5 + 60);
                      v57 = *(_DWORD *)(a2 + 44) + v52;
                      yoriginDest = *(_DWORD *)(a2 + 44);
                      v58 = sub_1805D75E8(v56, 16LL, hwnd, v55);
                      if ( v58 > v53 )
                      {
                        v92 = 1;
                        v58 = 2 * v58 - v53;
                      }
                      v59 = (v97 - v52) / 2;
                      yoriginDest += v59;
                      v60 = v59 + v57;
                      v61 = v58 / 2;
                      v62 = v58 / 2 + v53;
                      yTop[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)yTop);
                      pRect[0] = hdc[1];
                      h = SelectObject(hdc[1], v50);
                      if ( GetObjectW(v50, 104, v107) == 104 && v108 == 32 && !v109 )
                      {
                        v63 = *(HDC *)(a2 + 32);
                        nDenominator = 33488896;
                        v64 = GdiAlphaBlend(
                                v63,
                                v61,
                                yoriginDest,
                                v62 - v61,
                                v60 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v65 = *(HDC *)(a2 + 32);
                        if ( v92 )
                        {
                          SetStretchBltMode(v65, 3);
                          v64 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  v61,
                                  yoriginDest,
                                  v62 - v61,
                                  v60 - yoriginDest,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v64 = BitBlt(v65, v61, yoriginDest, v62 - v61, v60 - yoriginDest, hdc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v64 )
                        v4 = 0;
                      else
                        v4 = sub_1800B1F90();
                      SelectObject(pRect[0], h);
                    }
                    sub_18004E39C(hdc);
                  }
                  goto LABEL_77;
                }
                v21 = *(_DWORD *)(v5 + 60) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_1806DCF50);
                if ( v21 )
                {
                  v34 = v98;
                  v35 = 100;
                }
                else
                {
                  v34 = *(_DWORD *)(v5 + 64);
                  v35 = 96;
                }
                v36 = sub_1802252B4((int *)hdc, (int *)pRect, v34, v35);
                v37 = *(unsigned int *)(v5 + 64);
                v38 = *(unsigned int *)(v5 + 60);
                *(_OWORD *)pRect = *(_OWORD *)v36;
                v39 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v40 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v41 = sub_1805D75E8(v38, 16LL, hwnd, v37);
                v42 = v97 / 2 - v41 / 2;
                v43 = v42 + v39;
                *(_QWORD *)yTop = (unsigned int)(v42 + v40);
                if ( *(_DWORD *)(v5 + 60) )
                {
                  v46 = (int)pRect[1];
                  v45 = (int)pRect[0];
                }
                else
                {
                  v44 = (int)sub_1805D75E8(0LL, 16LL, hwnd, *(unsigned int *)(v5 + 64)) / 2;
                  v45 = v44 + LODWORD(pRect[0]);
                  v46 = v44 + LODWORD(pRect[1]);
                }
                memset(&psii, 0, sizeof(psii));
                v47 = *(_DWORD *)(v5 + 28);
                v48 = 256;
                psii.cbSize = 544;
                v49 = v46 - v45;
                if ( v49 < 24 )
                  v48 = 257;
                if ( SHGetStockIconInfo(v47, v48, &psii) < 0 )
                {
LABEL_77:
                  if ( v4 >= 0 )
                  {
LABEL_78:
                    if ( (*(_BYTE *)(v5 + 24) & 0x10) != 0 )
                    {
                      v66 = *(unsigned int *)(v5 + 64);
                      v67 = *(unsigned int *)(v5 + 60);
                      *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_1806DCF50);
                      v68 = *(_DWORD *)(a2 + 48) - sub_1805D75E8(v67, 28LL, hwnd, v66);
                      if ( *(_DWORD *)(v5 + 60) == 1 )
                      {
                        v69 = v98;
                        v70 = 100;
                      }
                      else
                      {
                        v69 = *(_DWORD *)(v5 + 64);
                        v70 = 96;
                      }
                      v71 = sub_1802252B4((int *)hdc, (int *)pRect, v69, v70);
                      v72 = *(unsigned int *)(v5 + 64);
                      v73 = *(unsigned int *)(v5 + 60);
                      *(_OWORD *)pRect = *(_OWORD *)v71;
                      LODWORD(pRect[0]) += v68;
                      LODWORD(pRect[1]) += v68;
                      v74 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                      v75 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                      v76 = sub_1805D75E8(v73, 16LL, hwnd, v72);
                      v77 = *(HDC *)(a2 + 32);
                      v78 = *(_DWORD *)(v5 + 64);
                      v79 = v97 / 2 - v76 / 2;
                      diFlagsa = *(_DWORD *)(v5 + 60);
                      pClipRecta = *(_DWORD *)(v5 + 24);
                      HIDWORD(pRect[1]) = v79 + v74;
                      HIDWORD(pRect[0]) = v79 + v75;
                      *(_OWORD *)hdc = *(_OWORD *)pRect;
                      v4 = sub_18056479C(hwnd, v78, hTheme, v77, 16, pClipRecta, iStateId, (tagRECT *)hdc, diFlagsa);
                    }
                  }
LABEL_88:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *(_DWORD *)(a2 + 40),
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)v4;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), v45, yTop[0], psii.hIcon, v49, v43 - yTop[0], 0, 0LL, 3u) )
                {
                  v4 = 0;
                  goto LABEL_78;
                }
                v33 = sub_1800B1F90();
              }
              else
              {
                v21 = *(_DWORD *)(v5 + 60) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_1806DCF50);
                if ( v21 )
                {
                  v22 = v98;
                  v23 = 100;
                }
                else
                {
                  v22 = *(_DWORD *)(v5 + 64);
                  v23 = 96;
                }
                v24 = sub_1802252B4((int *)hdc, (int *)pRect, v22, v23);
                v25 = *(unsigned int *)(v5 + 64);
                v26 = *(unsigned int *)(v5 + 60);
                *(_OWORD *)pRect = *(_OWORD *)v24;
                v27 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]);
                v28 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                v29 = sub_1805D75E8(v26, 16LL, hwnd, v25);
                v30 = *(HDC *)(a2 + 32);
                v31 = *(_DWORD *)(v5 + 64);
                v32 = v97 / 2 - v29 / 2;
                diFlags = *(_DWORD *)(v5 + 60);
                pClipRect = *(_DWORD *)(v5 + 24);
                HIDWORD(pRect[1]) = v32 + v27;
                HIDWORD(pRect[0]) = v32 + v28;
                *(_OWORD *)hdc = *(_OWORD *)pRect;
                v33 = sub_18056479C(hwnd, v31, hTheme, v30, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
              }
              v4 = v33;
              goto LABEL_77;
            }
          }
          else if ( *(_DWORD *)(v5 + 24) != 2048 )
          {
            goto LABEL_88;
          }
          v80 = *(unsigned int *)(v5 + 64);
          v81 = *(unsigned int *)(v5 + 60);
          pRect[0] = *v12;
          pRect[1] = *(HDC *)(a2 + 48);
          v82 = sub_1805D75E8(v81, 8LL, hwnd, v80);
          LODWORD(pRect[0]) += v82;
          LODWORD(pRect[1]) -= v82;
          if ( *(_BYTE *)(v5 + 68) || (v83 = 7LL, (*(_BYTE *)(v5 + 56) & 4) != 0) )
            v83 = 9LL;
          v84 = sub_1805D75E8(*(unsigned int *)(v5 + 60), v83, hwnd, *(unsigned int *)(v5 + 64));
          v85 = floorf((double)(v84 - 5) * 0.5);
          --HIDWORD(pRect[1]);
          v86 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v85;
          DrawThemeBackground(hTheme, v86, 15, v10, (LPCRECT)pRect, 0LL);
          goto LABEL_88;
        }
      }
    }
  }
  return (unsigned int)v4;
}
