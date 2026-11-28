/*
 * XREFs of ??1CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E490
 * Callers:
 *     ??_GCBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004ED10 (--_GCBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::~CBatterySaverUsageAppDetails(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageAppDetails::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CBatterySaverUsageAppDetails::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
    (_QWORD *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
