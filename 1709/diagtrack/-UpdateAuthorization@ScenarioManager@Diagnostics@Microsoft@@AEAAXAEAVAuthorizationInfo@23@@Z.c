/*
 * XREFs of ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800CA84C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180064838 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A037C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7D1C (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800CCD5C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180167EBC (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization(
        HANDLE *this,
        struct Microsoft::Diagnostics::AuthorizationInfo *a2)
{
  struct Microsoft::Diagnostics::AuthorizationInfo *v2; // rdi
  HANDLE *v3; // r14
  wil *v4; // rcx
  int v5; // ebx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const char *v9; // r9
  unsigned int v10; // eax
  int v11; // [rsp+30h] [rbp-68h]
  int v13; // [rsp+40h] [rbp-58h] BYREF
  HANDLE *v14; // [rsp+48h] [rbp-50h]
  __int64 v15; // [rsp+50h] [rbp-48h]
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v15 = -2LL;
  v2 = a2;
  v3 = this;
  v14 = this;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v13, 1);
    v11 = v5;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v4);
    if ( v10 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        4037LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v10);
    v5 = v11;
    v2 = a2;
    v3 = v14;
  }
  if ( v5 != *(_DWORD *)v2 )
  {
    try
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB68 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(*(&xmmword_18026EB68 + 1));
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4208uLL) )
        TlgWrite(v6, &unk_1801E49FC, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      Microsoft::Diagnostics::ScenarioManager::UpdateRules((Microsoft::Diagnostics::ScenarioManager *)v3, 0);
      if ( (v5 & 8) == 0 && (v5 & 0x400) == 0 && (*(_BYTE *)v2 & 4) != 0 )
      {
        (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v3[86] + 48LL))(v3[86]);
        Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFE9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v9);
      v5 = v11;
      v2 = a2;
    }
    *(_DWORD *)v2 = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB38, 0LL, 0LL) )
      Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(xmmword_18026EB38);
  }
}
