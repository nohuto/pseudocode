/*
 * XREFs of _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x180258DF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_::Run @ 0x18025A930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6_ea_18025A930.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x180258924 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x180259EA0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18025B320 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

char __fastcall lambda_aff36e1aab12392b96130f55af75d6fe_::operator()(__int64 a1)
{
  BadgeWindowController *v2; // rax
  const Geometry::CRect *v3; // rax
  HRESULT updated; // eax
  bool v6; // [rsp+20h] [rbp-28h] BYREF
  BadgeState v7; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 68LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
    if ( (_BYTE)v2 )
    {
      v3 = (const Geometry::CRect *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 88LL))(
                                      *(_QWORD *)(a1 + 24),
                                      v8);
      LOBYTE(v2) = Geometry::operator==(v3, (const Geometry::CRect *)(a1 + 8));
      if ( (_BYTE)v2 )
      {
        LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
        if ( (_DWORD)v2 == 1 )
        {
          LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
          if ( !(_BYTE)v2 )
          {
            LOBYTE(v2) = BadgeWindowController::IsTargetView(
                           *(BadgeWindowController **)a1,
                           *(IApplicationView **)(a1 + 32));
            if ( (_BYTE)v2 )
            {
              updated = BadgeWindowController::UpdateBadgeState(*(BadgeWindowController **)a1, Collapsed);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x32Au,
                  "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  updated);
              v7 = Collapsed;
              v6 = 1;
              EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
                &v7,
                &v6);
              v2 = *(BadgeWindowController **)a1;
              *(_DWORD *)(*(_QWORD *)a1 + 68LL) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
