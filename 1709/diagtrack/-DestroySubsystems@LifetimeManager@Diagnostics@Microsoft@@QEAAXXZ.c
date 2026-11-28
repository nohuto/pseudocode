/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$ResetPtr@PEAVMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVMetadataEngine@23@@Z @ 0x1800623EC (--$ResetPtr@PEAVMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXA.c)
 *     ??$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVSchemaRequestManager@23@@Z @ 0x18006240C (--$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft.c)
 *     ??$ResetPtr@PEAVPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVPrivacyKeyManager@23@@Z @ 0x18006242C (--$ResetPtr@PEAVPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@S.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064004 (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800640A4 (--_GConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800640C8 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800640EC (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventTranscriptManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064110 (--_GEventTranscriptManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064134 (--_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064158 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800641EC (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064274 (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064304 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064398 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800643BC (--_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800643E0 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcApiManager *v6; // rcx
  Microsoft::Diagnostics::TenantManager *v7; // rcx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v13; // rcx
  Microsoft::Diagnostics::MatchEngine *v14; // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EscalationEngine *v19; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v20; // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v22; // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v24; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v25; // rcx
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v27; // rcx
  void (__fastcall ***v28)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v29; // rcx
  Microsoft::Diagnostics::HeartBeat *v30; // rcx
  struct wil::details::wnf_subscription_state_base *v31; // rdx
  Microsoft::Diagnostics::UserManager *v32; // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 103);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 103) = 0LL;
  v6 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 98);
  if ( v6 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v6, a2, a3, a4);
  *((_QWORD *)this + 98) = 0LL;
  v7 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 100);
  if ( v7 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v7);
  *((_QWORD *)this + 100) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 106);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 106) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::MetadataEngine *>(
    (Microsoft::Diagnostics::MetadataEngine **)this + 87,
    a2);
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 85);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 85) = 0LL;
  v13 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 78);
  if ( v13 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v13, v9, v10, v11);
  *((_QWORD *)this + 78) = 0LL;
  v14 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 74);
  if ( v14 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v14);
  *((_QWORD *)this + 74) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 80);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 80) = 0LL;
  v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 76);
  if ( v16 )
    (**v16)(v16, 1LL);
  *((_QWORD *)this + 76) = 0LL;
  v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 93);
  if ( v17 )
    (**v17)(v17, 1LL);
  *((_QWORD *)this + 93) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 94);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 94) = 0LL;
  v19 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 84);
  if ( v19 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 84) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::SchemaRequestManager *>(
    (Microsoft::Diagnostics::SchemaRequestManager **)this + 101,
    v9);
  v20 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 89);
  if ( v20 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v20);
  *((_QWORD *)this + 89) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 88);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 88) = 0LL;
  v22 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 97);
  if ( v22 )
    Microsoft::Diagnostics::EventTranscriptManager::`scalar deleting destructor'(v22);
  *((_QWORD *)this + 97) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 96);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 96) = 0LL;
  v24 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 92);
  if ( v24 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v24);
  *((_QWORD *)this + 92) = 0LL;
  v25 = (Microsoft::Diagnostics::ScenarioCounterStorage *)*((_QWORD *)this + 86);
  if ( v25 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 86) = 0LL;
  v26 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 82);
  if ( v26 )
    (**v26)(v26, 1LL);
  *((_QWORD *)this + 82) = 0LL;
  v27 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 102);
  if ( v27 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 102) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::PrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 83);
  v28 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 95);
  if ( v28 )
    (**v28)(v28, 1LL);
  *((_QWORD *)this + 95) = 0LL;
  v29 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 91);
  if ( v29 )
    Microsoft::Diagnostics::ConnectivityHeartBeat::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 91) = 0LL;
  v30 = (Microsoft::Diagnostics::HeartBeat *)*((_QWORD *)this + 90);
  if ( v30 )
    Microsoft::Diagnostics::HeartBeat::`scalar deleting destructor'(v30);
  *((_QWORD *)this + 90) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::PrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 73);
  v32 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 99);
  if ( v32 )
    Microsoft::Diagnostics::UserManager::`scalar deleting destructor'(v32, v31);
  *((_QWORD *)this + 99) = 0LL;
}
