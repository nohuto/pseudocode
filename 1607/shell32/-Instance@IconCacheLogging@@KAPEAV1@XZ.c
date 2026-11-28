/*
 * XREFs of ?Instance@IconCacheLogging@@KAPEAV1@XZ @ 0x1800C4D90
 * Callers:
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x180010A30 (-StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ.c)
 *     IconCacheHandleAssociationChanged @ 0x180010AD0 (IconCacheHandleAssociationChanged.c)
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ @ 0x18002A4A0 (-StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18002A5C0 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007E568 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800876A0 (-StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800877C0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ @ 0x18008A030 (-StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C4360 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C43F0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800C44A0 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800C4628 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C52E8 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C5390 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18025C484 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Act_ea_18025C484.c)
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802DC670 (-NotifyFailure@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802DC9D0 (-NotifyFailure@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

struct IconCacheLogging *IconCacheLogging::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`IconCacheLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `IconCacheLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`IconCacheLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE310;
    qword_1806BE310[0] = &IconCacheLogging::`vftable';
    qword_1806BE328 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE310,
      (const struct _TlgProvider_t *const)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_1806BE310);
  }
  return (struct IconCacheLogging *)Context;
}
