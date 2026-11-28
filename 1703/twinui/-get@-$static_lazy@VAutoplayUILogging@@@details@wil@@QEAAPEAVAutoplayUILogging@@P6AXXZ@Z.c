/*
 * XREFs of ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801E4C1C
 * Callers:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801DF014 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ??1?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801DF36C (--1-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VA.c)
 *     ?NotifyFailure@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801E00E0 (-NotifyFailure@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1801E0BC0 (-StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x1801E0CB0 (-StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z.c)
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1801E0DC0 (-StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x1801E0EB0 (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x1801E1194 (-Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x1801E1454 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ @ 0x1801E1740 (-StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ @ 0x1801E19A0 (-StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ @ 0x1801E1C00 (-StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801E4CFC (-zInternalStart@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

AutoplayUILogging *__fastcall wil::details::static_lazy<AutoplayUILogging>::get(
        wil::details::static_lazy<AutoplayUILogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<AutoplayUILogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`AutoplayUILogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180685298;
    stru_180685298.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1806852B0 = (_TlgProvider_t *)&`AutoplayUILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180685298, qword_1806852B0);
    InitOnceComplete(&`AutoplayUILogging::Instance'::`2'::wrapper, 0, &stru_180685298);
  }
  return (AutoplayUILogging *)pVoid;
}
