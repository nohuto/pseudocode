/*
 * XREFs of ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18008DFE0
 * Callers:
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18008E480 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18008B2E0 (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18008E1AC (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  __int64 result; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v6; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      result = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(v6, a2, (int *)&v8);
      if ( (int)result >= 0 )
        return SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(v7, a2, a3, (int)v8);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
