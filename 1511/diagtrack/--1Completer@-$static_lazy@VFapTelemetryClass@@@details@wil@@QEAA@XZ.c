/*
 * XREFs of ??1Completer@?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180005C04
 * Callers:
 *     ??$?0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x18000454C (--$-0_N@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_con.c)
 *     ??$?0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004CE4 (--$-0_N@ActivityFaGetFlightsInfo@FapTelemetryClass@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QEA.c)
 *     ??$?0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_N@Z @ 0x180004DF4 (--$-0_N@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@AEAA@U-$integral_const.c)
 *     ??$?0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEA_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@Z @ 0x1800FFDD4 (--$-0_NAEBW4FLIGHT_TYPE@@AEB_KAEBW4FLIGHT_STATE@@AEAPEBG@ActivityFaNotifyFlightStateChange@FapTe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Instance@FapTelemetryProvider@@KAPEAV1@XZ @ 0x180005C74 (-Instance@FapTelemetryProvider@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<FapTelemetryClass>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)FapTelemetryProvider::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
