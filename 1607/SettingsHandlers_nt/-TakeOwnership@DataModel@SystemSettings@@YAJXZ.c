/*
 * XREFs of ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801E335C
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?ExecuteAdminFlowDWORD@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@KW4FlightingTelemetryFlags@@@Z @ 0x1801E0B38 (-ExecuteAdminFlowDWORD@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@KW4FlightingTelemet.c)
 *     ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520 (-IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::TakeOwnership(_RTL_CRITICAL_SECTION *this)
{
  SystemSettings::DataModel::CPilotStateManagerSingleton *v1; // rcx
  __int64 v2; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(this);
  if ( SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(v1) )
    return 0LL;
  v4 = SystemSettings::DataModel::ExecuteAdminFlowDWORD(5u, v2, 16);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
