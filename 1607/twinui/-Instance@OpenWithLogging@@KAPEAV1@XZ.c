/*
 * XREFs of ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x180394B18
 * Callers:
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180392C70 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803934E4 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x180393774 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180394114 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1803942D8 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180394474 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@Z @ 0x180395364 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1803954B4 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180395640 (-NotifyFailure@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180395ECC (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180396AE8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180396C08 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ @ 0x180396EA0 (-StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180397170 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct OpenWithLogging *OpenWithLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`OpenWithLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OpenWithLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OpenWithLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807882D0;
    qword_1807882D0[0] = &OpenWithLogging::`vftable';
    qword_1807882E8 = (__int64)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807882D0,
      (const struct _TlgProvider_t *const)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1807882D0);
  }
  return (struct OpenWithLogging *)Context;
}
