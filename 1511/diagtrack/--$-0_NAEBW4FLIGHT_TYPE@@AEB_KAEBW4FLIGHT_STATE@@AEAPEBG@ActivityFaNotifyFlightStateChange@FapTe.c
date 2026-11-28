/*
 * XREFs of ??$?0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@Z @ 0x1800FFDD4
 * Callers:
 *     ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8 (-FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180005C04 (--1Completer@-$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180005D7C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     ?StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x180100548 (-StartActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAAX_NW4FLIGHT_TYPE@@_KW4FL.c)
 */

_QWORD *__fastcall FapTelemetryClass::ActivityFaNotifyFlightStateChange::ActivityFaNotifyFlightStateChange(
        _QWORD *a1,
        char a2,
        _BYTE *a3,
        unsigned int *a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  _QWORD *v10; // r9
  __int64 v11; // rdx
  _RTL_RUN_ONCE *v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h]
  LPVOID Context; // [rsp+60h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`FapTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FapTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FapTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FapTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v14 = 0;
    Context = &qword_180176A08;
    v13 = &`FapTelemetryClass::Instance'::`2'::wrapper;
    qword_180176A08 = (__int64)&FapTelemetryClass::`vftable';
    wil::details::static_lazy<FapTelemetryClass>::Completer::~Completer((__int64)&v13);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)a1,
    *((_QWORD *)Context + 1),
    (__int64)"ActivityFaNotifyFlightStateChange");
  v10 = a5;
  *a1 = &FapTelemetryClass::ActivityFaNotifyFlightStateChange::`vftable';
  LOBYTE(v11) = *a3;
  FapTelemetryClass::ActivityFaNotifyFlightStateChange::StartActivity(a1, v11, *a4, *v10, *a6, *a7);
  return a1;
}
