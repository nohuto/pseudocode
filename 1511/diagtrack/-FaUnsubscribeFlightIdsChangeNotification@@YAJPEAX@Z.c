/*
 * XREFs of ?FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z @ 0x18000449C
 * Callers:
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004378 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$?0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x18000454C (--$-0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_con.c)
 *     ??1ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x18000465C (--1ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ.c)
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800051D8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall FaUnsubscribeFlightIdsChangeNotification(_QWORD *a1)
{
  __int64 v2; // rdx
  NTSTATUS v3; // eax
  signed int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( a1 )
  {
    LOBYTE(v7[0]) = FapIsMetadataStoreOverride();
    FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification::ActivityFaUnsubscribeFlightIdsChangeNotification(
      v8,
      v2,
      v7);
    v3 = RtlUnsubscribeWnfNotificationWaitForCompletion(*a1);
    v4 = RtlNtStatusToDosError(v3);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    if ( (v5 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8D,
        (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
        (const char *)v5,
        v7[0]);
    else
      wil::ActivityBase<1,35184372088832,5>::Stop(v8, v5);
    operator delete(a1);
    FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification::~ActivityFaUnsubscribeFlightIdsChangeNotification((FapTelemetryClass::ActivityFaUnsubscribeFlightIdsChangeNotification *)v8);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x85,
      (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
      (const char *)0x80070057LL,
      v7[0]);
  }
  return v5;
}
