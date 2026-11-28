/*
 * XREFs of ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18005C350
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180051D00 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetSateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180058528 (-GetSateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ.c)
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x18005C644 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180061FDC (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int DeviceVolumes; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdi
  USHORT v8; // dx
  TRACEHANDLE v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  int v14; // [rsp+28h] [rbp-50h]
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(this);
  if ( DeviceVolumes >= 0 )
  {
    DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetSateRepositoryPackageStatics(this);
    if ( DeviceVolumes >= 0 )
    {
      DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(this);
      if ( DeviceVolumes >= 0 )
      {
        DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryData(
                          this,
                          *((_DWORD *)this + 69));
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v12 = 5 * *Value;
          if ( v12 > 0x1E1 )
            v7 = 0LL;
          else
            v7 = 479LL - v12;
          v8 = 14;
          v9 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          goto LABEL_38;
        }
      }
      else
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v11 = 5 * *Value;
          if ( v11 > 0x1E1 )
            v7 = 0LL;
          else
            v7 = 479LL - v11;
          v8 = 13;
          goto LABEL_17;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v10 = 5 * *Value;
        if ( v10 > 0x1E1 )
          v7 = 0LL;
        else
          v7 = 479LL - v10;
        v8 = 12;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      v8 = 11;
LABEL_17:
      v9 = v5[2];
LABEL_38:
      v14 = DeviceVolumes;
      WPP_SF_sqd(v9, v8, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v7], this, v14, -2LL);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)DeviceVolumes;
}
