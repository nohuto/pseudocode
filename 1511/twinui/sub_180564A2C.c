/*
 * XREFs of sub_180564A2C @ 0x180564A2C
 * Callers:
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_180144568 @ 0x180144568 (sub_180144568.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_1805D73D0 @ 0x1805D73D0 (sub_1805D73D0.c)
 */

__int64 __fastcall sub_180564A2C(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  int v10; // ebx
  HBITMAP v11; // rax
  HDC v12; // r12
  __m128i v13; // xmm0
  HGDIOBJ v14; // r13
  int v15; // r8d
  int v16; // edx
  int v17; // r8d
  DWORD dwFlags; // eax
  DWORD v19; // edi
  const WCHAR *v20; // r12
  void *v21; // r9
  unsigned int v22; // r10d
  unsigned int v23; // esi
  WCHAR v24; // ax
  WCHAR *v25; // rcx
  HDC v26; // r13
  const WCHAR *v27; // r12
  int v28; // esi
  int v29; // edx
  int v30; // edx
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  __int64 xoriginSrc; // [rsp+30h] [rbp-D0h]
  __int64 xoriginSrca; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  void *v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+98h] [rbp-68h] BYREF
  HFONT v42; // [rsp+A8h] [rbp-58h] BYREF
  HGDIOBJ h; // [rsp+B0h] [rbp-50h]
  HDC v44; // [rsp+B8h] [rbp-48h]
  _QWORD v45[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h]
  HGDIOBJ v47; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E0h] [rbp-20h] BYREF
  DTTOPTS v49; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v50; // [rsp+140h] [rbp+40h] BYREF
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  _BYTE pvParam[512]; // [rsp+1E0h] [rbp+E0h] BYREF

  v8 = *(HDC *)(a4 + 32);
  v40 = hTheme;
  v46 = a4;
  v39 = a3;
  sub_18004E3D0(&v37, v8);
  v9 = hdc;
  if ( hdc )
  {
LABEL_4:
    memset(&pbmi, 0, sizeof(pbmi));
    pbmi.bmiHeader.biWidth = a6[2] - *a6;
    pbmi.bmiHeader.biHeight = a6[1] - a6[3];
    pbmi.bmiHeader.biSize = 44;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v11 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
    v45[1] = v11;
    v45[0] = &off_18060DDA0;
    if ( !v11 )
    {
      v10 = -2147024882;
LABEL_38:
      v45[0] = &off_18060DDA0;
      sub_1800516EC((__int64)v45);
      goto LABEL_39;
    }
    v12 = hdc;
    v44 = hdc;
    v14 = SelectObject(hdc, v11);
    v15 = a6[1];
    v16 = -*a6;
    v50 = *(__m128i *)a6;
    v13 = v50;
    v50.m128i_i32[2] += v16;
    v17 = -v15;
    v50.m128i_i32[3] += v17;
    v50.m128i_i32[1] += v17;
    v47 = v14;
    v50.m128i_i32[0] = v16 + _mm_cvtsi128_si32(v13);
    memset(pvParam, 0, 0x1F8uLL);
    *(_DWORD *)pvParam = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      v10 = sub_1800B1F90();
      if ( v10 < 0 )
      {
LABEL_37:
        SelectObject(v12, v14);
        goto LABEL_38;
      }
    }
    v49.dwSize = 72;
    memset(&v49.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = *(LOGFONTW *)&pvParam[224];
      dwFlags = v49.dwFlags;
    }
    else
    {
      dwFlags = v49.dwFlags | 0x40;
      v49.dwFlags |= 0x40u;
      if ( *(int *)&pvParam[224] <= 0 )
      {
        if ( *(int *)&pvParam[224] >= pFont.lfHeight )
          goto LABEL_15;
      }
      else if ( *(int *)&pvParam[224] <= pFont.lfHeight )
      {
        goto LABEL_15;
      }
      pFont.lfHeight = *(_DWORD *)&pvParam[224];
    }
LABEL_15:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v49.dwFlags = dwFlags | 0x40;
    }
    v42 = CreateFontIndirectW(&pFont);
    if ( !v42 )
    {
      v10 = -2147467259;
      goto LABEL_36;
    }
    v19 = 36;
    v10 = 0;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
      v19 = 1048612;
    v20 = *(const WCHAR **)a5;
    sub_1800C5BEC((_QWORD *)a5);
    v23 = v22;
    v24 = *v20;
    *(_QWORD *)&v41 = *(_QWORD *)(a5 + 8);
    v25 = (WCHAR *)v20;
    while ( v24 && v24 != 9 )
    {
      ++v25;
      ++v23;
      v24 = *v25;
    }
    v26 = hdc;
    h = SelectObject(hdc, v21);
    if ( !v23
      || (LODWORD(xoriginSrc) = a2,
          v10 = sub_180144568(
                  v39,
                  *(_DWORD *)(a5 + 60),
                  a5 + 64,
                  v40,
                  hdc,
                  offset,
                  xoriginSrc,
                  v20,
                  v23,
                  v19,
                  (LPRECT)&v50,
                  &v49),
          v10 >= 0) )
    {
      if ( v23 >= (unsigned __int64)(v41 - 1) )
        goto LABEL_30;
      v27 = &v20[v23 + 1];
      v28 = v41 - v23 - 1;
      v29 = *(_DWORD *)(a5 + 60);
      v41 = 0LL;
      v10 = sub_1805D73D0(
              v39,
              v29,
              (int)a5 + 64,
              (_DWORD)v40,
              (__int64)hdc,
              offset,
              a2,
              (__int64)v27,
              v28,
              v19,
              (__int64)&v49,
              (__int64)&v50,
              (__int64)&v41);
      if ( v10 >= 0 )
      {
        v30 = *(_DWORD *)(a5 + 60);
        v50.m128i_i32[0] = v50.m128i_i32[2] + v41 - DWORD2(v41);
        LODWORD(xoriginSrca) = a2;
        v10 = sub_180144568(v39, v30, a5 + 64, v40, hdc, offseta, xoriginSrca, v27, v28, v19, (LPRECT)&v50, &v49);
LABEL_30:
        if ( v10 >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v46 + 32),
                 *a6,
                 a6[1],
                 a6[2] - *a6,
                 a6[3] - a6[1],
                 hdc,
                 0,
                 0,
                 a6[2] - *a6,
                 a6[3] - a6[1],
                 (BLENDFUNCTION)33488896) )
          {
            v10 = 0;
          }
          else
          {
            v10 = sub_1800B1F90();
          }
        }
      }
    }
    SelectObject(v26, h);
    v12 = v44;
    v14 = v47;
LABEL_36:
    sub_1801E2924((void **)&v42);
    goto LABEL_37;
  }
  v10 = sub_1800B1F90();
  if ( v10 >= 0 )
  {
    v9 = hdc;
    goto LABEL_4;
  }
LABEL_39:
  sub_18004E39C(&v37);
  return (unsigned int)v10;
}
