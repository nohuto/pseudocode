/*
 * XREFs of ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A826C
 * Callers:
 *     ??1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7BFC (--1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A80C0 (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800B0BBC (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_ClearConnectionProperties(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  DWORD v5; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+80h] [rbp+18h] BYREF
  int *v8; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v5 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v5 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v3],
        this);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 1456, (__int64)&v7);
  FreeConnectionIPInfo((struct ConnectionIPInfo **)this + 105);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v4],
        this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v5);
}
