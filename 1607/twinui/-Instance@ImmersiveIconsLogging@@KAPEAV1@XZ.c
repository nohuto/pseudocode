/*
 * XREFs of ?Instance@ImmersiveIconsLogging@@KAPEAV1@XZ @ 0x18006378C
 * Callers:
 *     ??1?$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VImmersiveIconsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180063424 (--1-$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ @ 0x1800635A0 (-StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x180063660 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VImmersiveIconsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180579A70 (-NotifyFailure@-$ActivityBase@VImmersiveIconsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct ImmersiveIconsLogging *ImmersiveIconsLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ImmersiveIconsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ImmersiveIconsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ImmersiveIconsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807811D8;
    qword_1807811D8[0] = &ImmersiveIconsLogging::`vftable';
    qword_1807811F0 = (__int64)&`ImmersiveIconsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807811D8,
      (const struct _TlgProvider_t *const)&`ImmersiveIconsLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ImmersiveIconsLogging::Instance'::`2'::wrapper, 0, qword_1807811D8);
  }
  return (struct ImmersiveIconsLogging *)Context;
}
