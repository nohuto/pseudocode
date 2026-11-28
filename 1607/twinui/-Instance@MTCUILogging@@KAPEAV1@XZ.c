/*
 * XREFs of ?Instance@MTCUILogging@@KAPEAV1@XZ @ 0x180567FE0
 * Callers:
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x180566FF8 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1805679B4 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x18056AD40 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18056F250 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18056F7C8 (-ContinueOnCurrentThread@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18056FB40 (-NotifyFailure@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x18057075C (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x180570828 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805708F4 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x180570A10 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     ?StopActivity@MTCUIMetadataPressed@MTCUITelemetry@@MEAAXXZ @ 0x180570CA0 (-StopActivity@MTCUIMetadataPressed@MTCUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@MTCUISwitcherPressed@MTCUITelemetry@@MEAAXXZ @ 0x180570EF0 (-StopActivity@MTCUISwitcherPressed@MTCUITelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180573238 (-zInternalStart@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct MTCUILogging *MTCUILogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`MTCUILogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MTCUILogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`MTCUILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180788030;
    qword_180788030[0] = &MTCUILogging::`vftable';
    qword_180788048 = (__int64)&`MTCUILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180788030,
      (const struct _TlgProvider_t *const)&`MTCUILogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`MTCUILogging::Instance'::`2'::wrapper, 0, qword_180788030);
  }
  return (struct MTCUILogging *)Context;
}
