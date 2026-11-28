/*
 * XREFs of ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4
 * Callers:
 *     ?FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z @ 0x180004688 (-FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180004FEC (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800052CC (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??1Completer@?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180005C04 (--1Completer@-$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180005D7C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     ?zInternalRelatedId@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18008C8A8 (-zInternalRelatedId@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

_QWORD *__fastcall FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::ActivityFaSubscribeFlightIdsChangeNotification(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  UINT32 cData; // edx
  char v11; // [rsp+38h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-19h] BYREF
  _RTL_RUN_ONCE *v14; // [rsp+50h] [rbp-11h] BYREF
  int v15; // [rsp+58h] [rbp-9h]
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  BOOL *p_fPending; // [rsp+88h] [rbp+27h]
  int v18; // [rsp+90h] [rbp+2Fh]
  int v19; // [rsp+94h] [rbp+33h]
  char *v20; // [rsp+98h] [rbp+37h]
  int v21; // [rsp+A0h] [rbp+3Fh]
  int v22; // [rsp+A4h] [rbp+43h]

  if ( (`FapTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FapTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FapTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FapTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v15 = 0;
    Context = &qword_180176A08;
    v14 = &`FapTelemetryClass::Instance'::`2'::wrapper;
    qword_180176A08 = (__int64)&FapTelemetryClass::`vftable';
    wil::details::static_lazy<FapTelemetryClass>::Completer::~Completer(&v14);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    "ActivityFaSubscribeFlightIdsChangeNotification");
  *a1 = &FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::`vftable';
  v11 = *a3;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(a1);
  v5 = a1[6];
  v6 = *(const struct _TlgProvider_t **)(v5 + 40);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v19 = 0;
    v22 = 0;
    fPending = CurrentThreadId;
    p_fPending = &fPending;
    v20 = &v11;
    v18 = 4;
    v21 = 1;
    v9 = (const GUID *)wil::ActivityBase<1,35184372088832,5>::zInternalRelatedId(a1);
    TlgWrite(v6, &unk_18012CBDB, (LPCGUID)(a1[6] + 8LL), v9, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread(a1);
  return a1;
}
