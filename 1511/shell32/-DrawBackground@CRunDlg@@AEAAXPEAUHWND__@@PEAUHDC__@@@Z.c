/*
 * XREFs of ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18014BB48
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18014C440 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CRunDlg::DrawBackground(CRunDlg *this, HWND a2, HDC a3)
{
  HWND DlgItem; // rax
  void *v7; // rcx
  void *v8; // rcx
  tagRECT v9; // [rsp+30h] [rbp-29h] BYREF
  RECT pRect; // [rsp+40h] [rbp-19h] BYREF
  tagRECT v11; // [rsp+50h] [rbp-9h] BYREF
  RECT v12; // [rsp+60h] [rbp+7h] BYREF
  DTBGOPTS pOptions; // [rsp+70h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_QWORD *)this + 9) )
  {
    DlgItem = GetDlgItem(a2, 1);
    if ( DlgItem )
    {
      if ( GetWindowRect(DlgItem, &Rect) )
      {
        if ( GetClientRect(a2, &v9) )
        {
          v11.top = 0;
          v11.left = 0;
          v11.bottom = 9;
          v11.right = 20;
          MapDialogRect(a2, &v11);
          MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
          v7 = (void *)*((_QWORD *)this + 9);
          pRect.top = Rect.top - v11.bottom;
          pRect.bottom = v9.bottom;
          pRect.left = v9.left;
          pRect.right = v9.right;
          DrawThemeBackground(v7, a3, 15, 0, &pRect, 0LL);
          v8 = (void *)*((_QWORD *)this + 9);
          pOptions.rcClip.left = 0;
          *(_QWORD *)&pOptions.rcClip.top = 0LL;
          pOptions.rcClip.bottom = 0;
          pOptions.dwSize = 24;
          v12.top = v9.top;
          v12.bottom = pRect.top;
          v12.right = v9.right;
          v12.left = v9.left;
          pOptions.dwFlags = 4;
          DrawThemeBackgroundEx(v8, a3, 4, 0, &v12, &pOptions);
        }
      }
    }
  }
}
