/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x18023B814
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x18023BC00 (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18023CF90 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x18023CA0C (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
        BadgeState *<args_0>,
        bool *<args_1>)
{
  _DWORD *v4; // rdx
  EnterpriseChrome::EnterpriseChromeTelemetry *v5; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(
    &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806365A8;
    qword_1806365A8 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v4 && *v4 )
  {
    InitOnceBeginInitialize(
      &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
      0,
      &fPending,
      &Context);
    if ( fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1806365A8;
      qword_1806365A8 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v6);
    }
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v5, *<args_0>, *<args_1>);
  }
}
