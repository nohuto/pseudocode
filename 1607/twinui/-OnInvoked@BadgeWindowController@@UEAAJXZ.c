/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180356D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x180357978 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x180357D80 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindowController::OnInvoked(BadgeWindowController *this, bool a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = BadgeWindowController::ToggleBadgeState((BadgeWindowController *)((char *)this - 8), a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
    {
      started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E5,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)started);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
