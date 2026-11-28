/*
 * XREFs of ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54
 * Callers:
 *     ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x18028A274 (--$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@AEAPEAGA.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?Create@DefaultAssocTelemetry@@IEAAXXZ @ 0x18028A878 (-Create@DefaultAssocTelemetry@@IEAAXXZ.c)
 */

struct DefaultAssocTelemetry *DefaultAssocTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`DefaultAssocTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DefaultAssocTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D958;
    qword_18070D958[0] = &DefaultAssocTelemetry::`vftable';
    DefaultAssocTelemetry::Create((DefaultAssocTelemetry *)qword_18070D958);
    InitOnceComplete(&`DefaultAssocTelemetry::Instance'::`2'::wrapper, 0, qword_18070D958);
  }
  return (struct DefaultAssocTelemetry *)Context;
}
