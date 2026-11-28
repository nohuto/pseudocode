/*
 * XREFs of ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001804 (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000182C (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001B1C (--_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180002CD0 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800034C0 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003518 (--_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003744 (--_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774 (--_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCExtensionManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800037E4 (--_GCExtensionManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000386C (--_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003AF0 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003B50 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E24 (--_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180006E7C (--_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180070F54 (--_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::CLifetimeManager *this,
        __int64 a2)
{
  Microsoft::Diagnostics::CMetadataEngine *v3; // rcx
  Microsoft::Diagnostics::CTraceManager *v4; // rcx
  Microsoft::Diagnostics::CTriggerListener *v5; // rcx
  Microsoft::Diagnostics::CMatchEngine *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rsi
  void (__fastcall ***v9)(_QWORD, __int64); // rsi
  void (__fastcall ***v10)(_QWORD, __int64); // rsi
  Microsoft::Diagnostics::CEscalationEngine *v11; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rcx
  Microsoft::Diagnostics::CThrottleMonitor *v14; // rcx
  Microsoft::Diagnostics::CDatabase *v15; // rcx
  Microsoft::Diagnostics::CRingBufferEventStore *v16; // rcx
  Microsoft::Diagnostics::CPiiHashSeedManager *v17; // rcx
  Microsoft::Diagnostics::CExtensionManager *v18; // rcx
  Microsoft::Diagnostics::CSystemStateManager *v19; // rcx
  Microsoft::Diagnostics::CConnectivityHeartBeat *v20; // rcx
  Microsoft::Diagnostics::CHeartBeat *v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rsi

  v3 = (Microsoft::Diagnostics::CMetadataEngine *)*((_QWORD *)this + 53);
  if ( v3 )
    Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(v3);
  *((_QWORD *)this + 53) = 0LL;
  v4 = (Microsoft::Diagnostics::CTraceManager *)*((_QWORD *)this + 51);
  if ( v4 )
    Microsoft::Diagnostics::CTraceManager::`scalar deleting destructor'(v4, a2);
  *((_QWORD *)this + 51) = 0LL;
  v5 = (Microsoft::Diagnostics::CTriggerListener *)*((_QWORD *)this + 42);
  if ( v5 )
    Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 42) = 0LL;
  v6 = (Microsoft::Diagnostics::CMatchEngine *)*((_QWORD *)this + 36);
  if ( v6 )
    Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(v6);
  *((_QWORD *)this + 36) = 0LL;
  v7 = *((_QWORD *)this + 45);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 45), 1LL);
  *((_QWORD *)this + 45) = 0LL;
  v8 = *((_QWORD *)this + 39);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v8 + 16LL))(*((_QWORD *)this + 39), 1LL);
  *((_QWORD *)this + 39) = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 59);
  if ( v9 )
    (**v9)(*((_QWORD *)this + 59), 1LL);
  *((_QWORD *)this + 59) = 0LL;
  v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 60);
  if ( v10 )
    (**v10)(*((_QWORD *)this + 60), 1LL);
  *((_QWORD *)this + 60) = 0LL;
  v11 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)this + 50);
  if ( v11 )
    Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 50) = 0LL;
  v12 = (Microsoft::Diagnostics::CAsimovUploader *)*((_QWORD *)this + 54);
  if ( v12 )
    Microsoft::Diagnostics::CAsimovUploader::`scalar deleting destructor'(v12, a2);
  *((_QWORD *)this + 54) = 0LL;
  v13 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 58);
  if ( v13 )
    Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 58) = 0LL;
  v14 = (Microsoft::Diagnostics::CThrottleMonitor *)*((_QWORD *)this + 62);
  if ( v14 )
    Microsoft::Diagnostics::CThrottleMonitor::`scalar deleting destructor'(v14);
  *((_QWORD *)this + 62) = 0LL;
  v15 = (Microsoft::Diagnostics::CDatabase *)*((_QWORD *)this + 52);
  if ( v15 )
    Microsoft::Diagnostics::CDatabase::`scalar deleting destructor'(v15);
  *((_QWORD *)this + 52) = 0LL;
  v16 = (Microsoft::Diagnostics::CRingBufferEventStore *)*((_QWORD *)this + 48);
  if ( v16 )
    Microsoft::Diagnostics::CRingBufferEventStore::`scalar deleting destructor'(v16, a2);
  *((_QWORD *)this + 48) = 0LL;
  v17 = (Microsoft::Diagnostics::CPiiHashSeedManager *)*((_QWORD *)this + 49);
  if ( v17 )
    Microsoft::Diagnostics::CPiiHashSeedManager::`scalar deleting destructor'(v17, a2);
  *((_QWORD *)this + 49) = 0LL;
  v18 = (Microsoft::Diagnostics::CExtensionManager *)*((_QWORD *)this + 55);
  if ( v18 )
    Microsoft::Diagnostics::CExtensionManager::`scalar deleting destructor'(v18);
  *((_QWORD *)this + 55) = 0LL;
  v19 = (Microsoft::Diagnostics::CSystemStateManager *)*((_QWORD *)this + 61);
  if ( v19 )
    Microsoft::Diagnostics::CSystemStateManager::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 61) = 0LL;
  v20 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)*((_QWORD *)this + 57);
  if ( v20 )
    Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(v20);
  *((_QWORD *)this + 57) = 0LL;
  v21 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)this + 56);
  if ( v21 )
    Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 56) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 35);
  if ( v22 )
    (**v22)(*((_QWORD *)this + 35), 1LL);
  *((_QWORD *)this + 35) = 0LL;
}
