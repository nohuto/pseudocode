/*
 * XREFs of ??0CProxyManualProxyAddress@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6F08
 * Callers:
 *     ??$Make@VCVPNProxyManualProxyAddress@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNProxyManualProxyAddress@DataModel@SystemSettings@@@12@XZ @ 0x1800A88D8 (--$Make@VCVPNProxyManualProxyAddress@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??$Make@VCGlobalProxyManualProxyAddress@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGlobalProxyManualProxyAddress@DataModel@SystemSettings@@@12@XZ @ 0x1800B6B08 (--$Make@VCGlobalProxyManualProxyAddress@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::DataModel::CProxyManualProxyAddress *__fastcall SystemSettings::DataModel::CProxyManualProxyAddress::CProxyManualProxyAddress(
        SystemSettings::DataModel::CProxyManualProxyAddress *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CProxyManualProxyAddress::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_DWORD *)this + 55) = 3;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 192,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
