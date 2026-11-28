/*
 * XREFs of sub_180050B5C @ 0x180050B5C
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180050B5C(HANDLE h, __int64 a2, LONG *a3, int *a4, int *a5, HBITMAP *a6)
{
  HDC CompatibleDC; // rax
  unsigned int v10; // r12d
  HDC v11; // rdi
  HDC v12; // rax
  HDC v13; // rbx
  int v14; // r9d
  HBITMAP v15; // rax
  HBITMAP v16; // rsi
  HGDIOBJ v17; // rax
  int v18; // r10d
  void *v19; // r15
  __int64 v20; // kr00_8
  int v21; // r11d
  int v22; // r9d
  HGDIOBJ ha; // [rsp+68h] [rbp-81h]
  void *ppvBits; // [rsp+80h] [rbp-69h] BYREF
  char pv[4]; // [rsp+88h] [rbp-61h] BYREF
  int wSrc; // [rsp+8Ch] [rbp-5Dh]
  int hSrc; // [rsp+90h] [rbp-59h]
  RECT rcSrc; // [rsp+A8h] [rbp-41h] BYREF
  BITMAPINFO pbmi; // [rsp+B8h] [rbp-31h] BYREF
  void *retaddr; // [rsp+138h] [rbp+4Fh]

  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = 0;
  v11 = CompatibleDC;
  if ( CompatibleDC )
  {
    v12 = CreateCompatibleDC(CompatibleDC);
    v13 = v12;
    if ( v12 )
    {
      ha = SelectObject(v12, h);
      if ( GetObjectW(h, 32, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
        pbmi.bmiHeader.biWidth = *a3;
        pbmi.bmiHeader.biHeight = a3[1];
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0LL, 0);
        v16 = v15;
        if ( v15 )
        {
          v17 = SelectObject(v11, v15);
          v18 = *a4;
          v19 = v17;
          rcSrc.left = (*a3 - *a4) / 2;
          v20 = a3[1] - a4[1];
          rcSrc.right = v18 + rcSrc.left;
          rcSrc.top = v20 / 2;
          rcSrc.bottom = a4[1] + rcSrc.top;
          sub_180050D80(v11, &rcSrc);
          v21 = hSrc;
          v22 = wSrc;
          if ( *a5 < wSrc )
            v22 = *a5;
          if ( a5[1] < hSrc )
            v21 = a5[1];
          GdiAlphaBlend(
            v11,
            (*a3 - v22) / 2,
            (a3[1] - v21) / 2,
            v22,
            v21,
            v13,
            0,
            0,
            wSrc,
            hSrc,
            (BLENDFUNCTION)33488896);
          *a6 = v16;
          SelectObject(v11, v19);
        }
        else
        {
          v10 = -2147024882;
          sub_1800E45D0(retaddr, 397LL, "shell\\inc\\gdihelpers.h", 2147942414LL);
        }
      }
      else
      {
        v10 = sub_180047FCC((int)retaddr, 385, (int)"shell\\inc\\gdihelpers.h", v14);
      }
      SelectObject(v13, ha);
      DeleteDC(v13);
    }
    else
    {
      v10 = -2147024882;
      sub_1800E45D0(retaddr, 379LL, "shell\\inc\\gdihelpers.h", 2147942414LL);
    }
    DeleteDC(v11);
  }
  else
  {
    v10 = -2147024882;
    sub_1800E45D0(retaddr, 376LL, "shell\\inc\\gdihelpers.h", 2147942414LL);
  }
  return v10;
}
