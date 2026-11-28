/*
 * XREFs of ?Instance@NotesManagerLogging@@KAPEAV1@XZ @ 0x1804429D0
 * Callers:
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x18043E8F8 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x18043E9A4 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180440240 (--1-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1804403B8 (--1-$_TlgActivityBase@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?NotifyFailure@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180443880 (-NotifyFailure@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1804454B4 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x180445578 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18044563C (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x180445700 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1804457C4 (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445888 (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445B08 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445D88 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180446008 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1804462D4 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?StopActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@MEAAXXZ @ 0x1804465F0 (-StopActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@MEAAXXZ @ 0x180446840 (-StopActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@MEAAXXZ @ 0x180446A90 (-StopActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewCreatedActivity@NotesManagerTelemetry@@MEAAXXZ @ 0x180446CE0 (-StopActivity@ViewCreatedActivity@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewDestroyedActivity@NotesManagerTelemetry@@MEAAXXZ @ 0x180446F30 (-StopActivity@ViewDestroyedActivity@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18044FD6C (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct NotesManagerLogging *NotesManagerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`NotesManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NotesManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`NotesManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`NotesManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180788340;
    qword_180788340[0] = &NotesManagerLogging::`vftable';
    qword_180788358 = (__int64)&`NotesManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180788340,
      (const struct _TlgProvider_t *const)&`NotesManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`NotesManagerLogging::Instance'::`2'::wrapper, 0, qword_180788340);
  }
  return (struct NotesManagerLogging *)Context;
}
