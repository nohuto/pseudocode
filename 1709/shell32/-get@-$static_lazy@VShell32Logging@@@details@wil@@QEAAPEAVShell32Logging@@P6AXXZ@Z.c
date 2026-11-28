/*
 * XREFs of ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800AFE28
 * Callers:
 *     ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18008AAD8 (--1Completer@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     Shell_NotifyIconW @ 0x1800A0CF0 (Shell_NotifyIconW.c)
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A1480 (-NotifyFailure@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A1678 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A1700 (-Stop@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QE.c)
 *     ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800A1940 (-StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AFC7C (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180196510 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A9694 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1801A9694.c)
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801AC340 (-NotifyFailure@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801AD5F8 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AD720 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1801AD850 (-StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801EE5AC (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1801EE5AC.c)
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801F0CA0 (-NotifyFailure@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801F192C (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F19F8 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StopActivity@FormatDialog@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1801F1B20 (-StopActivity@FormatDialog@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801F3BE8 (-zInternalStart@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x1801FD6E4 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x180200214 (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x180200A08 (--$SetStoragePolicy@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x180200A94 (--$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x180200B20 (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1802017E4 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x1802018B0 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x1802019A0 (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x180201CA4 (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 *     ?StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ @ 0x180201F60 (-StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1802021C0 (-StopActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1802B8E04 (--$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1803AD434 (-StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@FormatDiscUdf@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1803AD500 (-StopActivity@FormatDiscUdf@Shell32LoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<Shell32Logging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F14B8;
    qword_1805F14B8[0] = &Shell32Logging::`vftable';
    qword_1805F14D0 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F14B8, qword_1805F14D0);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805F14B8);
  }
  return Context;
}
