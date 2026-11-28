/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1803534B4
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180353170 (-CancelDrag@BadgeWindow@@UEAAXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x180353EE4 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180354E30 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1803538C0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 Rect; // rax
  int v4; // eax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 104) = 0;
  v2 = *v1;
  Rect = BadgeWindow::GetRect(this, v5);
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v2 + 32))(v1, Rect);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x224,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v4);
}
