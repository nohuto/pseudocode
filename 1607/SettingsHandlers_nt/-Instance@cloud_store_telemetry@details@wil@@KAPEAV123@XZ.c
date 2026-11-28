/*
 * XREFs of ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x18026C204
 * Callers:
 *     ??$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z @ 0x180259730 (--$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z.c)
 *     ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180266544 (--1-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180266D4C (--1-$_TlgActivityBase@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Para.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18026AF9C (-ContinueOnCurrentThread@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$0.c)
 *     ?NotifyFailure@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18026C590 (-NotifyFailure@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x18026EB88 (-StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z.c)
 *     ?StartActivity@Save@cloud_store_telemetry@details@wil@@QEAAXPEBD@Z @ 0x18026EC84 (-StartActivity@Save@cloud_store_telemetry@details@wil@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026ED74 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StopActivity@Load@cloud_store_telemetry@details@wil@@MEAAXXZ @ 0x18026EEA0 (-StopActivity@Load@cloud_store_telemetry@details@wil@@MEAAXXZ.c)
 *     ?StopActivity@Save@cloud_store_telemetry@details@wil@@MEAAXXZ @ 0x18026F0F0 (-StopActivity@Save@cloud_store_telemetry@details@wil@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027A814 (-zInternalStart@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRef.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct wil::details::cloud_store_telemetry *wil::details::cloud_store_telemetry::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`wil::details::cloud_store_telemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `wil::details::cloud_store_telemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`wil::details::cloud_store_telemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`wil::details::cloud_store_telemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180458140;
    qword_180458140[0] = &wil::details::cloud_store_telemetry::`vftable';
    qword_180458158 = (__int64)&`wil::details::cloud_store_telemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180458140,
      (const struct _TlgProvider_t *)&`wil::details::cloud_store_telemetry::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`wil::details::cloud_store_telemetry::Instance'::`2'::wrapper, 0, qword_180458140);
  }
  return (struct wil::details::cloud_store_telemetry *)Context;
}
