/*
 * XREFs of ?UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18004A1AC
 * Callers:
 *     ?HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800491A0 (-HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180046F0C (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180048218 (-GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::UpdatePackageMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **Value; // rbx
  unsigned int v2; // ecx
  int BackgroundApps; // esi
  unsigned int v4; // edx
  __int64 v5; // rdi
  USHORT v6; // dx
  TRACEHANDLE v7; // rcx
  unsigned int v8; // ecx
  int v10; // [rsp+28h] [rbp-40h]
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **v13; // [rsp+80h] [rbp+18h]

  TlsValue = this;
  Value = (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *(_DWORD *)Value;
    if ( v2 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v2],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  BackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps((SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  if ( BackgroundApps >= 0 )
  {
    BackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps((SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *(_DWORD *)Value;
      if ( v8 > 0x1E1 )
        v5 = 0LL;
      else
        v5 = 479LL - v8;
      v6 = 24;
      v7 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v6 = 23;
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
    v10 = BackgroundApps;
    WPP_SF_sqd(
      v7,
      v6,
      &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
      &asc_1802F8180[v5],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      v10,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)BackgroundApps;
}
