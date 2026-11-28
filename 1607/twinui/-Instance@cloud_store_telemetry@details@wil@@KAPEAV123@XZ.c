/*
 * XREFs of ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x1803C72F0
 * Callers:
 *     ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803C0B04 (--1-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1803C0E84 (--1-$_TlgActivityBase@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803C7AA0 (-NotifyFailure@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x1803CB4D8 (-StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803CB628 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StopActivity@Load@cloud_store_telemetry@details@wil@@MEAAXXZ @ 0x1803CBC50 (-StopActivity@Load@cloud_store_telemetry@details@wil@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct wil::details::cloud_store_telemetry *wil::details::cloud_store_telemetry::Instance(void)
{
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
    Context = &qword_180787EA8;
    qword_180787EA8 = &wil::details::cloud_store_telemetry::`vftable';
    qword_180787EC0 = (__int64)&`wil::details::cloud_store_telemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180787EA8,
      (const struct _TlgProvider_t *const)&`wil::details::cloud_store_telemetry::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`wil::details::cloud_store_telemetry::Instance'::`2'::wrapper, 0, &qword_180787EA8);
  }
  return (struct wil::details::cloud_store_telemetry *)Context;
}
