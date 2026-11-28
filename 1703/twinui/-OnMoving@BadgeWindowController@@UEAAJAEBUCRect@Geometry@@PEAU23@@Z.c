/*
 * XREFs of ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x18025A570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@SA?AV012@$$QEAW4BadgeState@@$$QEAW4InputMode@12@@Z @ 0x180258B78 (--$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChrome.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x180258D58 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x180258D80 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1802599B8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18025B1E4 (-TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::OnMoving(
        BadgeWindowController *this,
        const Geometry::CRect *newRect,
        Geometry::CRect *overrideRect)
{
  HRESULT valid; // eax
  unsigned int v5; // ebx
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *v7; // rax
  EnterpriseChrome::EnterpriseChromeTelemetry::InputMode v8; // [rsp+20h] [rbp-2B8h] BYREF
  BadgeState v9; // [rsp+24h] [rbp-2B4h] BYREF
  __int64 v10; // [rsp+28h] [rbp-2B0h]
  Geometry::CRect v11; // [rsp+30h] [rbp-2A8h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+40h] [rbp-298h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag result; // [rsp+180h] [rbp-158h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+0h]

  v10 = -2LL;
  *overrideRect = 0LL;
  v11 = *newRect;
  valid = BadgeWindowController::EnsureValidBadgeRect(
            this,
            (IApplicationView *)this->m_badgeWindow.ptr_,
            &v11,
            overrideRect);
  v5 = valid;
  if ( valid >= 0 )
  {
    if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId != 1 )
    {
      v8 = Mouse;
      v9 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::Start<enum BadgeState,enum EnterpriseChrome::EnterpriseChromeTelemetry::InputMode>(
        &activity,
        &v9,
        &v8);
      v7 = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToMember(
             &activity,
             &result);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
        v7);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&result);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&activity);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15Eu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      valid);
    return v5;
  }
}
