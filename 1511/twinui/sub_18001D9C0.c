/*
 * XREFs of sub_18001D9C0 @ 0x18001D9C0
 * Callers:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 * Callees:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18001D9C0(__int64 a1, HDC a2, HBITMAP a3, BITMAPINFO *a4)
{
  unsigned int v6; // edi
  LONG v7; // eax
  signed __int64 v8; // rbx
  unsigned __int64 v9; // rax
  _BYTE *lpvBits; // rax
  int DIBits; // eax
  LONG bottom; // r9d
  LONG top; // edx
  signed __int64 v14; // rax
  _BYTE *lpBits; // [rsp+48h] [rbp-28h]
  HGDIOBJ h; // [rsp+50h] [rbp-20h]
  RECT rcSrc; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  h = SelectObject(a2, a3);
  v6 = 0;
  rcSrc.right = a4->bmiHeader.biWidth;
  v7 = -a4->bmiHeader.biHeight;
  *(_QWORD *)&rcSrc.left = 0LL;
  rcSrc.bottom = v7;
  sub_1800399B0(a2, &rcSrc, &rcSrc, 0LL);
  v8 = (rcSrc.right - rcSrc.left) * (rcSrc.bottom - rcSrc.top);
  v9 = 4 * v8;
  if ( !is_mul_ok(v8, 4uLL) )
    v9 = -1LL;
  lpvBits = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  lpBits = lpvBits;
  if ( lpvBits )
  {
    DIBits = GetDIBits(a2, a3, 0, rcSrc.bottom - rcSrc.top, lpvBits, a4, 0);
    bottom = rcSrc.bottom;
    top = rcSrc.top;
    if ( DIBits == rcSrc.bottom - rcSrc.top )
    {
      v14 = 0LL;
      if ( v8 > 0 )
      {
        do
          lpBits[4 * v14++ + 3] = 0;
        while ( v14 < v8 );
        bottom = rcSrc.bottom;
        top = rcSrc.top;
      }
      SetDIBits(a2, a3, 0, bottom - top, lpBits, a4, 0);
    }
    else
    {
      v6 = sub_180047FCC(retaddr, 751LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp");
    }
    operator delete(lpBits);
  }
  else
  {
    v6 = -2147024882;
    sub_1800E45D0(retaddr, 738LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", 2147942414LL);
  }
  if ( h )
    SelectObject(a2, h);
  return v6;
}
