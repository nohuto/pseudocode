/*
 * XREFs of ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCPrivacyKeyManager@23@@Z @ 0x1800E27FC (--$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@.c)
 *     ??$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCMetadataEngine@23@@Z @ 0x1800E2828 (--$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAX.c)
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F24 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F48 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F6C (--_GCEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F90 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3FB4 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4048 (--_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E40C4 (--_GCScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4130 (--_GCSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41B4 (--_GCTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4248 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E426C (--_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4290 (--_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GWinRtInitializeWrapper@@QEAAPEAXI@Z @ 0x1800E42B4 (--_GWinRtInitializeWrapper@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void *v3; // rdx
  Microsoft::Diagnostics::CUtcApiManager *v4; // rcx
  Microsoft::Diagnostics::CTenantManager *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CTriggerListener *v10; // rcx
  Microsoft::Diagnostics::CMatchEngine *v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  void (__fastcall ***v13)(_QWORD, __int64); // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CEscalationEngine *v16; // rcx
  Microsoft::Diagnostics::CSchemaRequestManager *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CLatencyData *v20; // rcx
  Microsoft::Diagnostics::CScenarioCounterStorage *v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CEventMonitorManager *v23; // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CConnectivityHeartBeat *v25; // rcx
  Microsoft::Diagnostics::CHeartBeat *v26; // rcx
  struct wil::details::wnf_subscription_state_base *v27; // rdx
  Microsoft::Diagnostics::CUserManager *v28; // rcx
  WinRtInitializeWrapper *v29; // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 100);
  if ( v2 )
    (**v2)(v2, 1LL);
  *((_QWORD *)this + 100) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 97);
  v4 = (Microsoft::Diagnostics::CUtcApiManager *)*((_QWORD *)this + 92);
  if ( v4 )
    Microsoft::Diagnostics::CUtcApiManager::`scalar deleting destructor'(v4, v3);
  *((_QWORD *)this + 92) = 0LL;
  v5 = (Microsoft::Diagnostics::CTenantManager *)*((_QWORD *)this + 94);
  if ( v5 )
    Microsoft::Diagnostics::CTenantManager::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 94) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CMetadataEngine *>(
    (Microsoft::Diagnostics::CMetadataEngine **)this + 82,
    (unsigned int)v3);
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 80);
  if ( v9 )
    (**v9)(v9, 1LL);
  *((_QWORD *)this + 80) = 0LL;
  v10 = (Microsoft::Diagnostics::CTriggerListener *)*((_QWORD *)this + 73);
  if ( v10 )
    Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(v10, v6, v7, v8);
  *((_QWORD *)this + 73) = 0LL;
  v11 = (Microsoft::Diagnostics::CMatchEngine *)*((_QWORD *)this + 69);
  if ( v11 )
    Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 69) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 75);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 75) = 0LL;
  v13 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 71);
  if ( v13 )
    (**v13)(v13, 1LL);
  *((_QWORD *)this + 71) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 88);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 88) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 89);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 89) = 0LL;
  v16 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)this + 79);
  if ( v16 )
    Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(v16);
  *((_QWORD *)this + 79) = 0LL;
  v17 = (Microsoft::Diagnostics::CSchemaRequestManager *)*((_QWORD *)this + 95);
  if ( v17 )
    Microsoft::Diagnostics::CSchemaRequestManager::`scalar deleting destructor'(v17, v6, v7, v8);
  *((_QWORD *)this + 95) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 83);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 83) = 0LL;
  v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 91);
  if ( v19 )
    (**v19)(v19, 1LL);
  *((_QWORD *)this + 91) = 0LL;
  v20 = (Microsoft::Diagnostics::CLatencyData *)*((_QWORD *)this + 87);
  if ( v20 )
    Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(v20);
  *((_QWORD *)this + 87) = 0LL;
  v21 = (Microsoft::Diagnostics::CScenarioCounterStorage *)*((_QWORD *)this + 81);
  if ( v21 )
    Microsoft::Diagnostics::CScenarioCounterStorage::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 81) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 77);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 77) = 0LL;
  v23 = (Microsoft::Diagnostics::CEventMonitorManager *)*((_QWORD *)this + 96);
  if ( v23 )
    Microsoft::Diagnostics::CEventMonitorManager::`scalar deleting destructor'(v23);
  *((_QWORD *)this + 96) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 78);
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 90);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 90) = 0LL;
  v25 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)*((_QWORD *)this + 86);
  if ( v25 )
    Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 86) = 0LL;
  v26 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)this + 85);
  if ( v26 )
    Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 85) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 68);
  v28 = (Microsoft::Diagnostics::CUserManager *)*((_QWORD *)this + 93);
  if ( v28 )
    Microsoft::Diagnostics::CUserManager::`scalar deleting destructor'(v28, v27);
  *((_QWORD *)this + 93) = 0LL;
  v29 = (WinRtInitializeWrapper *)*((_QWORD *)this + 84);
  if ( v29 )
    WinRtInitializeWrapper::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 84) = 0LL;
}
