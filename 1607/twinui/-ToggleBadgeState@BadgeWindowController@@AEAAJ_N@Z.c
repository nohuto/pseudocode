/*
 * XREFs of ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x180357D80
 * Callers:
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180356D30 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1803563A8 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ @ 0x180356584 (-Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180357F98 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ToggleBadgeState(BadgeWindowController *this)
{
  _BOOL8 v2; // rdi
  int updated; // eax
  unsigned int v4; // ebx
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3)) != 1;
  updated = BadgeWindowController::UpdateBadgeState(this, v2);
  v4 = updated;
  if ( updated >= 0 )
  {
    v6 = EnterpriseChrome::EnterpriseChromeTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
    {
      EnterpriseChrome::EnterpriseChromeTelemetry::Instance();
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v7, v2, 0);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30F,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
}
