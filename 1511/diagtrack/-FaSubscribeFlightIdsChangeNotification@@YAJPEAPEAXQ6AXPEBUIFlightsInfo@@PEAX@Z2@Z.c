/*
 * XREFs of ?FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z @ 0x180004688
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4 (--$-0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_const.c)
 *     ??1ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ @ 0x180004F04 (--1ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800051D8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B408 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall FaSubscribeFlightIdsChangeNotification(
        void **a1,
        void (*const a2)(const struct IFlightsInfo *, void *),
        void *a3)
{
  __int64 v5; // rdx
  void *v6; // rax
  void *v7; // rbx
  NTSTATUS v8; // eax
  signed int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  int CallbackContext; // [rsp+20h] [rbp-188h]
  bool v14[16]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v15[320]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  if ( a1 && Microsoft::Diagnostics::CAsimovSharedPartAState::StaticFlightChangeCallback )
  {
    v14[0] = FapIsMetadataStoreOverride();
    FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::ActivityFaSubscribeFlightIdsChangeNotification(
      v15,
      v5,
      v14);
    *a1 = 0LL;
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = Microsoft::Diagnostics::CAsimovSharedPartAState::StaticFlightChangeCallback;
      *((_QWORD *)v6 + 2) = a3;
      v8 = RtlSubscribeWnfStateChangeNotification((PVOID *)v6, WNF_FLYT_IDS_CHANGED, 0, FapWnfCallback, v6, 0LL, 0, 0);
      v9 = RtlNtStatusToDosError(v8);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      if ( (v10 & 0x80000000) == 0 )
      {
        *a1 = v7;
        v7 = 0LL;
        wil::ActivityBase<1,35184372088832,5>::Stop(v15, v10);
LABEL_8:
        operator delete(v7);
        FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification::~ActivityFaSubscribeFlightIdsChangeNotification((FapTelemetryClass::ActivityFaSubscribeFlightIdsChangeNotification *)v15);
        return v10;
      }
      v12 = 115LL;
    }
    else
    {
      v10 = -2147024882;
      v12 = 98LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
      (const char *)v10,
      CallbackContext);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5A,
    (unsigned int)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
    (const char *)0x80070057LL,
    CallbackContext);
  return 2147942487LL;
}
