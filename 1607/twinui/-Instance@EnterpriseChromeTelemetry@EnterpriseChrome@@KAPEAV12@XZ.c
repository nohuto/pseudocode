/*
 * XREFs of ?Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ @ 0x180356584
 * Callers:
 *     _lambda_dc16084dfc0062696b6514d2dd639d24_::operator() @ 0x180355570 (_lambda_dc16084dfc0062696b6514d2dd639d24_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x180357D80 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003BD4C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct EnterpriseChrome::EnterpriseChromeTelemetry *EnterpriseChrome::EnterpriseChromeTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180788230;
    v1 = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    qword_180788230 = (__int64)&EnterpriseChrome::EnterpriseChromeTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct EnterpriseChrome::EnterpriseChromeTelemetry *)Context;
}
