/*
 * XREFs of ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180568078
 * Callers:
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x180566BDC (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1805689D4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x18056A81C (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18056A878 (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18056B0BC (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x180566FF8 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct MTCUITelemetry *MTCUITelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`MTCUITelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MTCUITelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`MTCUITelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180787FB8;
    v1 = &`MTCUITelemetry::Instance'::`2'::wrapper;
    qword_180787FB8 = (__int64)&MTCUITelemetry::`vftable';
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct MTCUITelemetry *)Context;
}
