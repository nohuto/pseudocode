/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18025A170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x180258924 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18025ADA8 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18025B320 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

__int64 __fastcall BadgeWindowController::OnInvoked(BadgeWindowController *this)
{
  HRESULT updated; // eax
  HRESULT v3; // ebx
  HRESULT started; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+30h] [rbp+8h] BYREF
  BadgeState v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10) != 1;
  updated = BadgeWindowController::UpdateBadgeState((BadgeWindowController *)((char *)this - 8), v8);
  v3 = updated;
  if ( updated >= 0 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
      &v8,
      &v7);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x310u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      updated);
  }
  if ( v3 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10) == 1 )
    {
      started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1E6u,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          started);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E3u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v3);
    return (unsigned int)v3;
  }
}
