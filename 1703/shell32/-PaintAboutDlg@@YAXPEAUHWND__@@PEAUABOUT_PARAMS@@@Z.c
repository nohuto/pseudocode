/*
 * XREFs of ?PaintAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180271428
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180270FC0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x1802711AC (-IsHighContrastOn@@YAHXZ.c)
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
      v8 = SelectObject(CompatibleDC, *((HGDIOBJ *)a2 + 3));
      if ( v8 )
      {
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        v9 = 0;
        GetClientRect(hWnd, &Rect);
        if ( Rect.right > *((_DWORD *)a2 + 8) )
          v9 = (Rect.right - *((_DWORD *)a2 + 8)) / 2;
        v10 = IsHighContrastOn();
        v11 = *((_DWORD *)a2 + 8);
        if ( v10 )
          BitBlt(v5, v9, 0, v11, *((_DWORD *)a2 + 9), hdcSrc, 0, 0, 0xCC0020u);
        else
          GdiTransparentBlt(v5, v9, 0, v11, *((_DWORD *)a2 + 9), hdcSrc, 0, 0, v11, *((_DWORD *)a2 + 9), 0xFFFFFFu);
        SelectObject(hdcSrc, v8);
      }
      DeleteDC(hdcSrc);
    }
    EndPaint(hWnd, &Paint);
  }
}
