/*
 * XREFs of ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x180354620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureFont@BadgeWindow@@AEAAJI@Z @ 0x180353530 (-EnsureFont@BadgeWindow@@AEAAJI@Z.c)
 *     ?EnsureIcon@BadgeWindow@@AEAAJI@Z @ 0x180353624 (-EnsureIcon@BadgeWindow@@AEAAJI@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x180354760 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall BadgeWindow::SetPosition(BadgeWindow *this, const struct BadgePosition *a2)
{
  bool v4; // bp
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)this + 17) != *((_DWORD *)a2 + 7) || !*((_QWORD *)this + 12) || !*((_QWORD *)this + 16);
  v5 = BadgeWindow::SetRectInternal(this, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 194LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 56) = *((_OWORD *)a2 + 1);
  if ( !v4 )
    return 0LL;
  v5 = BadgeWindow::EnsureFont((HGDIOBJ *)this, *((_DWORD *)a2 + 7));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 199LL;
    goto LABEL_8;
  }
  v9 = BadgeWindow::EnsureIcon(this, *((_DWORD *)a2 + 7));
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC8,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
