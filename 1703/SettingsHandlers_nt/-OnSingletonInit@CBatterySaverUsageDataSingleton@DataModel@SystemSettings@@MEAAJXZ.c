/*
 * XREFs of ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A11E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18009CF24 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009D124 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18009FC74 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0518 (-GetStateRepositoryPackages@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0604 (-InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSett.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2A88 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  const unsigned __int16 *v2; // rdx
  int DeviceVolumes; // ebx
  __int64 v4; // rdx
  __int64 *v6; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::getDeviceVolumes(this);
  if ( DeviceVolumes < 0 )
  {
    v4 = 29LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusagedatasingleton.cpp",
      (const char *)(unsigned int)DeviceVolumes);
    return (unsigned int)DeviceVolumes;
  }
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v2);
  DeviceVolumes = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                    *v6,
                    (__int64 *)this + 37);
  if ( DeviceVolumes < 0 )
  {
    v4 = 30LL;
    goto LABEL_3;
  }
  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap(this);
  if ( DeviceVolumes < 0 )
  {
    v4 = 31LL;
    goto LABEL_3;
  }
  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetStateRepositoryPackages(this);
  if ( DeviceVolumes < 0 )
  {
    v4 = 32LL;
    goto LABEL_3;
  }
  DeviceVolumes = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InitializeThrottlePolicyFriendlyNameHelper(this);
  if ( DeviceVolumes < 0 )
  {
    v4 = 33LL;
    goto LABEL_3;
  }
  return 0LL;
}
