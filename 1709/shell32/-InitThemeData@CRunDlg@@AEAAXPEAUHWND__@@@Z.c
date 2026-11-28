/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F85C4
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F87CC (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F8A30 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  HTHEME v4; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    v4 = OpenThemeData(a2, L"TASKDIALOG");
    *((_QWORD *)this + 9) = v4;
    if ( v4 )
    {
      if ( GetThemeColor(v4, 1, 0, 3802, &color) >= 0 )
        *((_QWORD *)this + 10) = CreateSolidBrush(color);
    }
  }
}
