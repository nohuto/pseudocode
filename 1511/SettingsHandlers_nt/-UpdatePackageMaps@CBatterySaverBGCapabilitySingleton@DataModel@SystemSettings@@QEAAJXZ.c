/*
 * XREFs of ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005F158
 * Callers:
 *     ?HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x18005A610 (-HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4Backg.c)
 *     ?HandleNotification@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x18005A880 (-HandleNotification@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAXW4BackgroundCapa.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800546A4 (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::UpdatePackageMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **Value; // rbx
  unsigned int v2; // ecx
  int BackgroundApss; // esi
  unsigned int v4; // edx
  __int64 v5; // rdi
  USHORT v6; // dx
  TRACEHANDLE v7; // rcx
  unsigned int v8; // ecx
  int v10; // [rsp+28h] [rbp-40h]
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **v13; // [rsp+80h] [rbp+18h]

  TlsValue = this;
  Value = (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **)TlsGetValue(__g_tracingTlsSlot);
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
        0x8Eu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Eu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v2],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss((SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( BackgroundApss >= 0 )
  {
    BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps((SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *(_DWORD *)Value;
      if ( v8 > 0x1E1 )
        v5 = 0LL;
      else
        v5 = 479LL - v8;
      v6 = 144;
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
    v6 = 143;
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
    v10 = BackgroundApss;
    WPP_SF_sqd(
      v7,
      v6,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v5],
      &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
      v10,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)BackgroundApss;
}
