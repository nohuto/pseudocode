/*
 * XREFs of ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x180412928
 * Callers:
 *     ??1?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18040DFC0 (--1-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?NotifyFailure@?$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18040EF80 (-NotifyFailure@-$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18040F694 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ @ 0x18040F9B0 (-StopActivity@ModernShareFlow@ModernShareTelemetry@@MEAAXXZ.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18040FC10 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

ModernShareLogging *__fastcall wil::details::static_lazy<ModernShareLogging>::get(
        wil::details::static_lazy<ModernShareLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ModernShareLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`ModernShareLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180685590;
    stru_180685590.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1806855A8 = (_TlgProvider_t *)&`ModernShareLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180685590, qword_1806855A8);
    InitOnceComplete(&`ModernShareLogging::Instance'::`2'::wrapper, 0, &stru_180685590);
  }
  return (ModernShareLogging *)pVoid;
}
