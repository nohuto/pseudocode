/*
 * XREFs of ?Hide@BadgeWindow@@UEAAJXZ @ 0x180353920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x180353F64 (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1803547D8 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Hide(BadgeWindow *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindow::SetVisibility(this, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    *(_QWORD *)((char *)this + 116) = 0LL;
    *((_BYTE *)this + 112) = 0;
    if ( GetCapture() == *((HWND *)this + 3) )
      ReleaseCapture();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
