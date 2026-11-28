/*
 * XREFs of ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x1803D52D0
 * Callers:
 *     ??$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1803CBBA8 (--$LockActivation@AEA_N@Launched@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803CBE74 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803CBF38 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803CC08C (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1803CC168 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??1?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803CCB08 (--1-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCl.c)
 *     ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803CD3B0 (-AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803D3930 (-NotifyFailure@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4060 (-StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4134 (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4208 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D42DC (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StopActivity@Launched@ClickNoteLogTelemetry@@MEAAXXZ @ 0x1803D4410 (-StopActivity@Launched@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LongPress@ClickNoteLogTelemetry@@MEAAXXZ @ 0x1803D4670 (-StopActivity@LongPress@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Screenshot@ClickNoteLogTelemetry@@MEAAXXZ @ 0x1803D48D0 (-StopActivity@Screenshot@ClickNoteLogTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803D53B0 (-zInternalStart@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

ClickNoteLogging *__fastcall wil::details::static_lazy<ClickNoteLogging>::get(
        wil::details::static_lazy<ClickNoteLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ClickNoteLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180684F18;
    stru_180684F18.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684F30 = (_TlgProvider_t *)&`ClickNoteLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180684F18, qword_180684F30);
    InitOnceComplete(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, &stru_180684F18);
  }
  return (ClickNoteLogging *)pVoid;
}
