/*
 * XREFs of ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18026D95C
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18026D430 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x18026D664 (-IsHighContrastOn@@YAHXZ.c)
 */

void __fastcall PaintAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  HDC v4; // rax
  HDC v5; // rsi
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v8; // r14
  int v9; // r15d
  int v10; // eax
  int v11; // r9d
  tagRECT Rect; // [rsp+60h] [rbp-98h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+70h] [rbp-88h] BYREF

  v4 = BeginPaint(hWnd, &Paint);
  v5 = v4;
  if ( v4 )
  {
    CompatibleDC = CreateCompatibleDC(v4);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v8 = SelectObject(CompatibleDC, *((HGDIOBJ *)a2 + 4));
      if ( v8 )
      {
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        v9 = 0;
        GetClientRect(hWnd, &Rect);
        if ( Rect.right > *((_DWORD *)a2 + 12) )
          v9 = (Rect.right - *((_DWORD *)a2 + 12)) / 2;
        v10 = IsHighContrastOn();
        v11 = *((_DWORD *)a2 + 12);
        if ( v10 )
          StretchBlt(
            v5,
            v9,
            0,
            v11,
            *((_DWORD *)a2 + 13),
            hdcSrc,
            0,
            0,
            *((_DWORD *)a2 + 10),
            *((_DWORD *)a2 + 11),
            0xCC0020u);
        else
          GdiTransparentBlt(
            v5,
            v9,
            0,
            v11,
            *((_DWORD *)a2 + 13),
            hdcSrc,
            0,
            0,
            *((_DWORD *)a2 + 10),
            *((_DWORD *)a2 + 11),
            0xFFFFFFu);
        SelectObject(hdcSrc, v8);
      }
      DeleteDC(hdcSrc);
    }
    EndPaint(hWnd, &Paint);
  }
}
