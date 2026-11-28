/*
 * XREFs of ?OnIconLoaded@BadgeWindow@@AEAAXPEAUHBITMAP__@@I@Z @ 0x180353E84
 * Callers:
 *     _lambda_a6c7c853bafc99c46def5e1c4c625db5_::operator() @ 0x180352EA4 (_lambda_a6c7c853bafc99c46def5e1c4c625db5_--operator().c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 */

void __fastcall BadgeWindow::OnIconLoaded(BadgeWindow *this, HBITMAP a2, int a3)
{
  _QWORD *v5; // rbx

  if ( a3 == *((_DWORD *)this + 17) )
  {
    v5 = (_QWORD *)((char *)this + 128);
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 16);
    *v5 = a2;
    InvalidateRect(*((HWND *)this + 3), 0LL, 0);
  }
  else
  {
    DeleteObject(a2);
  }
}
