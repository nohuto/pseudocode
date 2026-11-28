/*
 * XREFs of ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800945B8 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800945E4 (--_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094618 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094644 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094670 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094704 (--_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094730 (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSevilleManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009479C (--_GCSevilleManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947C8 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800947F4 (--_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094820 (--_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GWinRtInitializeWrapper@@QEAAPEAXI@Z @ 0x18009484C (--_GWinRtInitializeWrapper@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::CLifetimeManager *this,
        void *a2)
{
  Microsoft::Diagnostics::CUtcApiManager *v3; // rcx
  Microsoft::Diagnostics::CSevilleManager *v4; // rcx
  Microsoft::Diagnostics::CMetadataEngine *v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CTriggerListener *v7; // rcx
  Microsoft::Diagnostics::CMatchEngine *v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CEscalationEngine *v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CLatencyData *v16; // rcx
  HKEY *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rcx
  void (__fastcall ***v19)(_QWORD, __int64); // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CConnectivityHeartBeat *v21; // rcx
  Microsoft::Diagnostics::CHeartBeat *v22; // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::CUserManager *v24; // rcx
  WinRtInitializeWrapper *v25; // rcx

  v3 = (Microsoft::Diagnostics::CUtcApiManager *)*((_QWORD *)this + 92);
  if ( v3 )
    Microsoft::Diagnostics::CUtcApiManager::`scalar deleting destructor'(v3, a2);
  *((_QWORD *)this + 92) = 0LL;
  v4 = (Microsoft::Diagnostics::CSevilleManager *)*((_QWORD *)this + 94);
  if ( v4 )
    Microsoft::Diagnostics::CSevilleManager::`scalar deleting destructor'(v4);
  *((_QWORD *)this + 94) = 0LL;
  v5 = (Microsoft::Diagnostics::CMetadataEngine *)*((_QWORD *)this + 82);
  if ( v5 )
    Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(v5);
  *((_QWORD *)this + 82) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 80);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 80) = 0LL;
  v7 = (Microsoft::Diagnostics::CTriggerListener *)*((_QWORD *)this + 73);
  if ( v7 )
    Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(v7);
  *((_QWORD *)this + 73) = 0LL;
  v8 = (Microsoft::Diagnostics::CMatchEngine *)*((_QWORD *)this + 69);
  if ( v8 )
    Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(v8);
  *((_QWORD *)this + 69) = 0LL;
  v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 75);
  if ( v9 )
    (**v9)(v9, 1LL);
  *((_QWORD *)this + 75) = 0LL;
  v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 71);
  if ( v10 )
    (**v10)(v10, 1LL);
  *((_QWORD *)this + 71) = 0LL;
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 88);
  if ( v11 )
    (**v11)(v11, 1LL);
  *((_QWORD *)this + 88) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 89);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 89) = 0LL;
  v13 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)this + 79);
  if ( v13 )
    Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 79) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 83);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 83) = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 91);
  if ( v15 )
    (**v15)(v15, 1LL);
  *((_QWORD *)this + 91) = 0LL;
  v16 = (Microsoft::Diagnostics::CLatencyData *)*((_QWORD *)this + 87);
  if ( v16 )
    Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(v16);
  *((_QWORD *)this + 87) = 0LL;
  v17 = (HKEY *)*((_QWORD *)this + 81);
  if ( v17 )
    Microsoft::Diagnostics::CDatabase::`scalar deleting destructor'(v17);
  *((_QWORD *)this + 81) = 0LL;
  v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 77);
  if ( v18 )
    (**v18)(v18, 1LL);
  *((_QWORD *)this + 77) = 0LL;
  v19 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 78);
  if ( v19 )
    (**v19)(v19, 1LL);
  *((_QWORD *)this + 78) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 90);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 90) = 0LL;
  v21 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)*((_QWORD *)this + 86);
  if ( v21 )
    Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 86) = 0LL;
  v22 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)this + 85);
  if ( v22 )
    Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(v22);
  *((_QWORD *)this + 85) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 68);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 68) = 0LL;
  v24 = (Microsoft::Diagnostics::CUserManager *)*((_QWORD *)this + 93);
  if ( v24 )
    Microsoft::Diagnostics::CUserManager::`scalar deleting destructor'(
      v24,
      (struct wil::details::wnf_subscription_state_base *)a2);
  *((_QWORD *)this + 93) = 0LL;
  v25 = (WinRtInitializeWrapper *)*((_QWORD *)this + 84);
  if ( v25 )
    WinRtInitializeWrapper::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 84) = 0LL;
}
