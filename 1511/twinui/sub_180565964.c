/*
 * XREFs of sub_180565964 @ 0x180565964
 * Callers:
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 * Callees:
 *     sub_18004E430 @ 0x18004E430 (sub_18004E430.c)
 *     sub_18004E464 @ 0x18004E464 (sub_18004E464.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 *     sub_1805D73D0 @ 0x1805D73D0 (sub_1805D73D0.c)
 *     sub_1805D75E8 @ 0x1805D75E8 (sub_1805D75E8.c)
 */

__int64 __fastcall sub_180565964(HWND hwnd, __int64 a2, char a3)
{
  signed __int32 v6; // r15d
  __int64 v7; // rsi
  const WCHAR *v8; // rdx
  unsigned int v9; // r13d
  __int64 v10; // rdx
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  unsigned int v15; // edi
  HDC v16; // rdi
  HGDIOBJ v17; // rbx
  int v18; // ebx
  int v19; // eax
  double v20; // xmm0_8
  __int64 v21; // rdx
  int pFont; // [rsp+28h] [rbp-D8h]
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  HTHEME hTheme; // [rsp+80h] [rbp-80h]
  HFONT v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvParam[512]; // [rsp+110h] [rbp+10h] BYREF

  v6 = -2147418113;
  v7 = sub_180566188(hwnd);
  if ( v7 )
  {
    v8 = (const WCHAR *)L"ImmersiveStartDark::Menu";
    if ( !*(_BYTE *)(v7 + 68) )
      v8 = L"ImmersiveStart::Menu";
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_48:
        CloseThemeData(hTheme);
        return (unsigned int)v6;
      }
      if ( *(_DWORD *)(v7 + 24) == 2048 )
      {
        if ( *(_BYTE *)(v7 + 68) || (v10 = 7LL, (*(_BYTE *)(v7 + 56) & 4) != 0) )
          v10 = 9LL;
        *(_DWORD *)(a2 + 16) = sub_1805D75E8(*(unsigned int *)(v7 + 60), v10, hwnd, *(unsigned int *)(v7 + 64));
        goto LABEL_48;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_38:
        if ( (*(_BYTE *)(v7 + 56) & 1) != 0 )
        {
          if ( *(_BYTE *)(v7 + 68) || (v21 = 2LL, (*(_BYTE *)(v7 + 56) & 4) != 0) )
            v21 = 6LL;
          *(_DWORD *)(a2 + 16) += sub_1805D75E8(*(unsigned int *)(v7 + 60), v21, hwnd, *(unsigned int *)(v7 + 64));
        }
        if ( (*(_BYTE *)(v7 + 56) & 2) != 0 )
        {
          if ( *(_BYTE *)(v7 + 68) || (*(_BYTE *)(v7 + 56) & 4) != 0 )
            v9 = 6;
          *(_DWORD *)(a2 + 16) += sub_1805D75E8(*(unsigned int *)(v7 + 60), v9, hwnd, *(unsigned int *)(v7 + 64));
        }
        goto LABEL_48;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      v24 = 0LL;
      sub_18004E464(&v27, v12);
      if ( !hdc
        || (memset(pvParam, 0, 0x1F8uLL), *(_DWORD *)pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (v6 = sub_1800B1F90(), v6 < 0) )
      {
LABEL_37:
        sub_18004E430(&v27);
        goto LABEL_38;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = *(LOGFONTW *)&pvParam[224];
      }
      else
      {
        if ( *(int *)&pvParam[224] <= 0 )
        {
          if ( *(int *)&pvParam[224] >= lf.lfHeight )
            goto LABEL_25;
        }
        else if ( *(int *)&pvParam[224] <= lf.lfHeight )
        {
          goto LABEL_25;
        }
        lf.lfHeight = *(_DWORD *)&pvParam[224];
      }
LABEL_25:
      v14 = CreateFontIndirectW(&lf);
      v26 = v14;
      v15 = 36;
      if ( v14 )
      {
        v16 = hdc;
        v17 = SelectObject(hdc, v14);
        sub_1800C5BEC((_QWORD *)v7);
        v6 = sub_1805D73D0(
               (_DWORD)hwnd,
               *(_DWORD *)(v7 + 60),
               (int)v7 + 64,
               (_DWORD)hTheme,
               (__int64)hdc,
               pFont,
               1,
               *(_QWORD *)v7,
               *(_QWORD *)(v7 + 8),
               36,
               0LL,
               0LL,
               (__int64)&v24);
        SelectObject(v16, v17);
        v15 = 36;
      }
      else
      {
        v6 = -2147467259;
      }
      sub_1801E2924((void **)&v26);
      if ( v6 >= 0 )
      {
        v18 = HIDWORD(v24) - DWORD1(v24);
        if ( HIDWORD(v24) - DWORD1(v24) == 13 )
          v18 = 12;
        v19 = sub_1805D75E8(*(unsigned int *)(v7 + 60), 93LL, hwnd, *(unsigned int *)(v7 + 64));
        *(_DWORD *)(a2 + 12) = DWORD2(v24) - v24 + v19;
        if ( (*(_BYTE *)(v7 + 56) & 4) == 0 )
        {
          if ( *(_BYTE *)(v7 + 68) )
            v20 = 24.0;
          else
            v20 = 14.0;
          v15 = (int)v20;
        }
        *(_DWORD *)(a2 + 16) = v18 + sub_1805D75E8(*(unsigned int *)(v7 + 60), v15, hwnd, *(unsigned int *)(v7 + 64));
      }
      goto LABEL_37;
    }
  }
  return (unsigned int)v6;
}
