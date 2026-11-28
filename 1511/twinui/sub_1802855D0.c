/*
 * XREFs of sub_1802855D0 @ 0x1802855D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802857EC @ 0x1802857EC (sub_1802857EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802855D0(__int64 a1, int a2, _QWORD *a3)
{
  HDC DC; // r8
  unsigned int v7; // ebx
  HDC v8; // r8
  HDC CompatibleDC; // r14
  HGDIOBJ v10; // rsi
  unsigned int v11; // edi
  signed int v12; // ecx
  __int128 v14; // [rsp+38h] [rbp-69h] BYREF
  __int128 v15; // [rsp+48h] [rbp-59h] BYREF
  __int128 v16; // [rsp+58h] [rbp-49h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  HDC v18; // [rsp+70h] [rbp-31h]
  HWND hWnd[2]; // [rsp+78h] [rbp-29h] BYREF
  char v20; // [rsp+88h] [rbp-19h]
  __int64 v21; // [rsp+90h] [rbp-11h]
  HDC v22; // [rsp+98h] [rbp-9h]
  HGDIOBJ v23; // [rsp+A0h] [rbp-1h]
  tagRECT rc; // [rsp+A8h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v21 = -2LL;
  *(_QWORD *)&v14 = 0LL;
  *a3 = 0LL;
  DC = GetDC(*(HWND *)(a1 + 24));
  if ( DC )
  {
    *(_QWORD *)&v14 = *(_QWORD *)(a1 + 24);
    *((_QWORD *)&v14 + 1) = DC;
    sub_18004AF84((__int64)hWnd, &v14);
    CompatibleDC = CreateCompatibleDC(v8);
    v18 = CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = xmmword_180759108;
      v16 = xmmword_180759118;
      v17 = qword_180759128;
      sub_1802857EC(&v15, *(unsigned int *)(a1 + 68));
      v22 = CompatibleDC;
      v10 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a1 + 96));
      v23 = v10;
      v11 = DWORD1(v15);
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v17 - HIDWORD(v17) - v15;
      rc.bottom = DWORD1(v15) - HIDWORD(v16) - DWORD2(v16);
      DrawTextW(CompatibleDC, *(LPCWSTR *)(a1 + 72), -1, &rc, (*(_BYTE *)(a1 + 64) != 0 ? 0x20002 : 0) | 0x8C24);
      v12 = v15 + HIDWORD(v17) + v17 + rc.right - rc.left;
      if ( a2 < v12 )
        v12 = a2;
      *(_QWORD *)&v14 = __PAIR64__(v11, v12);
      *a3 = __PAIR64__(v11, v12);
      v7 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v7 = -2147024882;
      sub_1800E45D0((int)retaddr, 249, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", -2147024882);
    }
    v18 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    if ( v20 )
    {
      v20 = 0;
      ReleaseDC(hWnd[0], (HDC)hWnd[1]);
    }
  }
  else
  {
    v7 = -2147467259;
    sub_1800E45D0((int)retaddr, 242, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", -2147467259);
  }
  return v7;
}
