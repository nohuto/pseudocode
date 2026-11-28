/*
 * XREFs of ?Instance@LibraryTelemetry@@KAPEAV1@XZ @ 0x1804D5D08
 * Callers:
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804D5734 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804D79BC (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1804E1074 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?Create@LibraryTelemetry@@IEAAXXZ @ 0x1804D5AAC (-Create@LibraryTelemetry@@IEAAXXZ.c)
 */

struct LibraryTelemetry *LibraryTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`LibraryTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LibraryTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`LibraryTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LibraryTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D7D0;
    qword_18070D7D0[0] = &DefaultAssocTelemetry::`vftable';
    LibraryTelemetry::Create((LibraryTelemetry *)qword_18070D7D0);
    InitOnceComplete(&`LibraryTelemetry::Instance'::`2'::wrapper, 0, qword_18070D7D0);
  }
  return (struct LibraryTelemetry *)Context;
}
