/*
 * XREFs of _lambda_dc16084dfc0062696b6514d2dd639d24_::operator() @ 0x180355570
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803574F0 (-Run@-$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1803563A8 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ @ 0x180356584 (-Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1803566E4 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180357F98 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

char __fastcall lambda_dc16084dfc0062696b6514d2dd639d24_::operator()(_QWORD *a1)
{
  BadgeWindowController *v2; // rax
  _DWORD *v3; // rax
  int updated; // eax
  wil::TraceLoggingProvider *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *((_DWORD *)a1 + 10);
  if ( *(_DWORD *)(*a1 + 68LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 40LL))(a1[3]);
    if ( (_BYTE)v2 )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[3] + 88LL))(a1[3], v9);
      LOBYTE(v2) = Geometry::operator==(v3, (_DWORD *)a1 + 2);
      if ( (_BYTE)v2 )
      {
        LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 64LL))(a1[3]);
        if ( (_DWORD)v2 == 1 )
        {
          LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 48LL))(a1[3]);
          if ( !(_BYTE)v2 )
          {
            LOBYTE(v2) = BadgeWindowController::IsTargetView(
                           (BadgeWindowController *)*a1,
                           (struct IApplicationView *)a1[4]);
            if ( (_BYTE)v2 )
            {
              updated = BadgeWindowController::UpdateBadgeState(*a1, 0LL);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x329,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              v5 = EnterpriseChrome::EnterpriseChromeTelemetry::Instance();
              if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
              {
                EnterpriseChrome::EnterpriseChromeTelemetry::Instance();
                LOBYTE(v6) = 1;
                EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v7, 0LL, v6);
              }
              v2 = (BadgeWindowController *)*a1;
              *(_DWORD *)(*a1 + 68LL) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
