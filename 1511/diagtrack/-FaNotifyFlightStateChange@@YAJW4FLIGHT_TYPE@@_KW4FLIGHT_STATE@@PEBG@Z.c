/*
 * XREFs of ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180082DEC (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 * Callees:
 *     ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8 (-FapIsMetadataStoreOverride@@YA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800051D8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ??$?0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@Z @ 0x1800FFDD4 (--$-0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTe.c)
 *     ??1ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAA@XZ @ 0x1800FFF38 (--1ActivityFaNotifyFlightStateChange@FapTelemetryClass@@QEAA@XZ.c)
 *     ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC (-FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 */

__int64 __fastcall FaNotifyFlightStateChange(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v7; // ebx
  char v8; // dl
  __int64 v9; // rdx
  __int64 v10; // r9
  signed int v11; // eax
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v23[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *(_QWORD *)v17 = a2;
  v14 = a3;
  v16 = a4;
  v15 = 4;
  if ( (unsigned int)(a3 - 1) <= 7 )
  {
    v13[0] = FapIsMetadataStoreOverride();
    FapTelemetryClass::ActivityFaNotifyFlightStateChange::ActivityFaNotifyFlightStateChange(
      v23,
      v8,
      v13,
      &v15,
      v17,
      &v14,
      &v16);
    if ( a2 )
    {
      memset_0(&v18, 0, 0x28uLL);
      v18 = 4;
      v19 = a2;
      v20 = a3;
      v21 = a4;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = FapHandleFlightStateChange((const struct _FLIGHT_INFORMATION *)&v18);
      v7 = v11;
      if ( v11 >= 0 )
      {
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v23, v11);
        goto LABEL_9;
      }
      v10 = (unsigned int)v11;
      v9 = 44LL;
    }
    else
    {
      v7 = -2147024809;
      v9 = 32LL;
      v10 = 2147942487LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
      (const char *)v10);
LABEL_9:
    FapTelemetryClass::ActivityFaNotifyFlightStateChange::~ActivityFaNotifyFlightStateChange((FapTelemetryClass::ActivityFaNotifyFlightStateChange *)v23);
    return v7;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x17,
    (__int64)"base\\flighting\\clientapi\\lib\\clientapi.cpp",
    (const char *)0x80070057LL);
  return v7;
}
