/*
 * XREFs of sub_18028645C @ 0x18028645C
 * Callers:
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802857EC @ 0x1802857EC (sub_1802857EC.c)
 *     sub_180285C34 @ 0x180285C34 (sub_180285C34.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall sub_18028645C(__int64 a1, HDC a2)
{
  int v4; // r15d
  int v5; // esi
  int v6; // r12d
  LONG v7; // edx
  __int64 v8; // r8
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v11; // rbx
  __int64 v12; // r8
  HGDIOBJ v13; // rbx
  BLENDFUNCTION ftn; // [rsp+68h] [rbp-79h] BYREF
  DWORD v16; // [rsp+6Ch] [rbp-75h] BYREF
  COLORREF color; // [rsp+70h] [rbp-71h] BYREF
  __int128 v18; // [rsp+78h] [rbp-69h] BYREF
  int xoriginDest[4]; // [rsp+88h] [rbp-59h]
  __int64 v20; // [rsp+98h] [rbp-49h]
  HDC v21; // [rsp+A0h] [rbp-41h]
  __int64 v22; // [rsp+A8h] [rbp-39h]
  HDC v23; // [rsp+B0h] [rbp-31h]
  HGDIOBJ v24; // [rsp+B8h] [rbp-29h]
  RECT rcSrc2; // [rsp+C0h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+D0h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+E0h] [rbp-1h] BYREF
  tagRECT rc; // [rsp+F0h] [rbp+Fh] BYREF

  v22 = -2LL;
  Rect = 0LL;
  GetClientRect(*(HWND *)(a1 + 24), &Rect);
  v18 = xmmword_180759108;
  *(_OWORD *)xoriginDest = xmmword_180759118;
  v20 = qword_180759128;
  sub_1802857EC(&v18, *(_DWORD *)(a1 + 68));
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&Rect.left;
  rcSrc2.right = Rect.left + v18;
  rcSrc2.bottom = DWORD1(v18) + Rect.top;
  v4 = xoriginDest[0];
  v5 = xoriginDest[0] + DWORD2(v18);
  v6 = xoriginDest[1] + HIDWORD(v18);
  if ( *(_BYTE *)(a1 + 64) )
  {
    rcSrc2.right = Rect.right;
    rcSrc2.left = Rect.right - v18;
    v7 = Rect.right + Rect.left - v5;
    v5 = Rect.right + Rect.left - xoriginDest[0];
    v4 = v7;
  }
  sub_180285C34(a1, (DWORD *)&ftn.BlendOp, &v16, (int *)&color);
  sub_180050D80(a2, &rcSrc2, v8, *(_DWORD *)&ftn);
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  v21 = CompatibleDC;
  if ( CompatibleDC )
  {
    v11 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a1 + 128));
    ftn = (BLENDFUNCTION)33488896;
    GdiAlphaBlend(
      a2,
      v4,
      xoriginDest[1],
      v5 - v4,
      v6 - xoriginDest[1],
      hdcSrc,
      0,
      0,
      v5 - v4,
      v6 - xoriginDest[1],
      (BLENDFUNCTION)33488896);
    LODWORD(CompatibleDC) = (unsigned int)SelectObject(hdcSrc, v11);
  }
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    rcDst = 0LL;
    SubtractRect(&rcDst, &Rect, &rcSrc2);
    sub_180050D80(a2, &rcDst, v12, v16);
    rc.left = rcDst.left + HIDWORD(v20);
    rc.right = rcDst.right - v20;
    rc.top = rcDst.top + xoriginDest[2];
    rc.bottom = rcDst.bottom - xoriginDest[3];
    v23 = a2;
    v13 = SelectObject(a2, *(HGDIOBJ *)(a1 + 96));
    v24 = v13;
    SetBkMode(a2, 1);
    SetTextColor(a2, color);
    DrawTextW(a2, *(LPCWSTR *)(a1 + 72), -1, &rc, (*(_BYTE *)(a1 + 64) != 0 ? 0x20002 : 0) | 0x8824);
    LODWORD(CompatibleDC) = (unsigned int)SelectObject(a2, v13);
  }
  v21 = 0LL;
  if ( hdcSrc )
    LODWORD(CompatibleDC) = DeleteDC(hdcSrc);
  return (int)CompatibleDC;
}
