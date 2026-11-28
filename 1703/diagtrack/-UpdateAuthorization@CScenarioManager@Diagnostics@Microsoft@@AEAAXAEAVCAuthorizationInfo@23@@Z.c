/*
 * XREFs of ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003A35C (-RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E46B8 (-ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801010A0 (-SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateAuthorization(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct Microsoft::Diagnostics::CAuthorizationInfo *a2)
{
  struct Microsoft::Diagnostics::CAuthorizationInfo *v2; // rdi
  Microsoft::Diagnostics::CScenarioManager *v3; // r14
  wil *v4; // rcx
  unsigned int v5; // ebx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const char *v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-68h]
  unsigned int v17; // [rsp+40h] [rbp-58h] BYREF
  Microsoft::Diagnostics::CScenarioManager *v18; // [rsp+48h] [rbp-50h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = -2LL;
  v2 = a2;
  v3 = this;
  v18 = this;
  try
  {
    Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
    v5 = *Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v17, 1);
    v11 = v5;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v4);
    if ( v10 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        4032LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v10);
    v5 = v11;
    v2 = a2;
    v3 = v18;
  }
  if ( v5 != *(_DWORD *)v2 )
  {
    try
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C598, 0LL, 0LL) )
        Microsoft::Diagnostics::CAgentManager::SendUpdatedAuthorizationInfoToAgents(xmmword_18024C598);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v6, &unk_1801CE0DF, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      Microsoft::Diagnostics::CScenarioManager::UpdateRules(v3, 0);
      if ( (v5 & 8) == 0 && (*(_BYTE *)v2 & 4) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 70) + 48LL))(*((_QWORD *)v3 + 70));
        Microsoft::Diagnostics::CLifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::CRingBufferEventStore **)&gs_lifetimeManager);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFE4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v9);
      v5 = v11;
      v2 = a2;
    }
    *(_DWORD *)v2 = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
      Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled(xmmword_18024C568);
  }
}
