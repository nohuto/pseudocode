/*
 * XREFs of ?UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800772AC
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ @ 0x180071ED0 (-DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180074020 (-HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_.c)
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sdd @ 0x18007903C (WPP_SF_sdd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  _RTL_CRITICAL_SECTION *Value; // rsi
  unsigned int v3; // ecx
  int MaxClientCount; // r15d
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // ebx
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  char *v12; // r9
  int v13; // edx
  unsigned int v14; // edx
  __int64 v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+28h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v20[4]; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+90h] [rbp+40h] BYREF
  int v22; // [rsp+98h] [rbp+48h] BYREF
  DWORD v23; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * LODWORD(Value->DebugInfo);
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v3],
        this);
  }
  v21 = 0;
  v22 = 0;
  MaxClientCount = TetheringGetMaxClientCount((char *)this + 204, &v21);
  if ( MaxClientCount >= 0 )
  {
    MaxClientCount = TetheringGetClientCount((char *)this + 204, &v22);
    if ( MaxClientCount >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v5 = 5 * (LODWORD(Value->DebugInfo) + 1);
        if ( v5 > 0x1E1 )
          v6 = 0LL;
        else
          v6 = 479LL - v5;
        WPP_SF_sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34,
          (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          (unsigned int)&asc_1802FB8C0[v6],
          v22,
          v21);
      }
      v7 = v21;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 256, (__int64)v20);
      *((_DWORD *)this + 76) = v7;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
      v8 = v22;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 256, (__int64)v20);
      *((_DWORD *)this + 75) = v8;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
      v9 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_32;
    }
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_38;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_32;
    v10 = 5 * (LODWORD(Value->DebugInfo) + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v12 = &asc_1802FB8C0[v11];
    v13 = 35;
    goto LABEL_25;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v14 = 5 * (LODWORD(Value->DebugInfo) + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v12 = &asc_1802FB8C0[v15];
    v13 = 36;
LABEL_25:
    WPP_SF_sD(
      (unsigned int)v9[2],
      v13,
      (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      (_DWORD)v12,
      MaxClientCount);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_32:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v16 = 5 * LODWORD(Value->DebugInfo);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = MaxClientCount;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x25u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v17],
      this,
      v19);
  }
LABEL_38:
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)MaxClientCount;
}
