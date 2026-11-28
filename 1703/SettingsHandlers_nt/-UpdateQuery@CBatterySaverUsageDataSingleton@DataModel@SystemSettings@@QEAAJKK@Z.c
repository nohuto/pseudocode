/*
 * XREFs of ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18009A910 (-DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800A1B80 (-SetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800A1C94 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$V@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@SA?AV01@XZ @ 0x18009D15C (--$Start@$$V@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@SA-AV01@XZ.c)
 *     ??1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ @ 0x18009F31C (--1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ.c)
 *     ?QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4 (-QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1490 (-QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 *     ?QueryThrottleableApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800A1A0C (-QueryThrottleableApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?Stop@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A1F24 (-Stop@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2,
        int a3)
{
  int InitResult; // ebx
  int v7; // r8d
  int EnergyData; // eax
  _BYTE v10[320]; // [rsp+30h] [rbp-168h] BYREF

  BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps::Start<>((BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *)v10);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this);
  if ( InitResult >= 0 )
  {
    if ( !a2 )
      a2 = *((_DWORD *)this + 71);
    if ( !a3 )
    {
      a3 = *((_DWORD *)this + 72);
      if ( !a3 )
      {
        v7 = 0;
LABEL_17:
        EnergyData = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(this, a2, v7);
LABEL_11:
        InitResult = EnergyData;
        if ( EnergyData < 0 )
          goto LABEL_19;
        goto LABEL_18;
      }
    }
    if ( a3 == 1 )
    {
      InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAllApps(this);
      if ( InitResult >= 0 )
      {
        InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(this, a2, 0);
        if ( InitResult >= 0 )
        {
          EnergyData = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryThrottleableApps(this, 0);
          goto LABEL_11;
        }
      }
    }
    else
    {
      if ( a3 != 2 )
      {
LABEL_18:
        wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v10);
        goto LABEL_19;
      }
      InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAlwaysApps(this);
      if ( InitResult >= 0 )
      {
        InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryThrottleableApps(this, 1);
        if ( InitResult >= 0 )
        {
          v7 = 1;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_19:
  BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps::~UsageDataQueryAllApps((BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *)v10);
  return (unsigned int)InitResult;
}
