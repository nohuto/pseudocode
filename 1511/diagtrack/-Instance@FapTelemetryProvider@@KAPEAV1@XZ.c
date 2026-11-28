/*
 * XREFs of ?Instance@FapTelemetryProvider@@KAPEAV1@XZ @ 0x180005C74
 * Callers:
 *     ??$ErrorEnumeratingBuildFlight@AEAJ@FapTelemetryClass@@SAXAEAJ@Z @ 0x180004BE0 (--$ErrorEnumeratingBuildFlight@AEAJ@FapTelemetryClass@@SAXAEAJ@Z.c)
 *     ??1Completer@?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180005C04 (--1Completer@-$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??$FlightKeyNotReady@_N@FapTelemetryClass@@SAX$$QEA_N@Z @ 0x1801008E4 (--$FlightKeyNotReady@_N@FapTelemetryClass@@SAX$$QEA_N@Z.c)
 *     ??$ErrorConvertingWStringToFlightId@AEAJ@FapTelemetryClass@@SAXAEAJ@Z @ 0x1801018E4 (--$ErrorConvertingWStringToFlightId@AEAJ@FapTelemetryClass@@SAXAEAJ@Z.c)
 *     ??$ErrorCountingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101A2C (--$ErrorCountingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$ErrorEnumeratingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101B90 (--$ErrorEnumeratingStoreFlights@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$ErrorReadingStoreFlight@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z @ 0x180101CF4 (--$ErrorReadingStoreFlight@_NAEAJ@FapTelemetryClass@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$FlightDeletedDuringEnumeration@_N@FapTelemetryClass@@SAX$$QEA_N@Z @ 0x180101E58 (--$FlightDeletedDuringEnumeration@_N@FapTelemetryClass@@SAX$$QEA_N@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFapTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180005D0C (--1Completer@-$static_lazy@VFapTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 */

struct FapTelemetryProvider *FapTelemetryProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`FapTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FapTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FapTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FapTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`FapTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1801769D8;
    qword_1801769D8 = (__int64)&FapTelemetryClass::`vftable';
    v2 = 0;
    qword_1801769F0 = (__int64)&`FapTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::details::static_lazy<FapTelemetryProvider>::Completer::~Completer(&v1);
  }
  return (struct FapTelemetryProvider *)Context;
}
