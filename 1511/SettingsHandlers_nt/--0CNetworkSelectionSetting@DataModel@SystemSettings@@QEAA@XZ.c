/*
 * XREFs of ??0CNetworkSelectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007ACB0
 * Callers:
 *     ??$Make@VCNetworkSelectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNetworkSelectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007A6A0 (--$Make@VCNetworkSelectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkSelectionSetting *__fastcall SystemSettings::DataModel::CNetworkSelectionSetting::CNetworkSelectionSetting(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this + 64));
  *(_QWORD *)this = &SystemSettings::DataModel::CNetworkSelectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNetworkSelectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CNetworkSelectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_DWORD *)this + 222) = 10;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_WORD *)this + 474) = 0;
  *((_BYTE *)this + 950) = 0;
  *((_DWORD *)this + 236) = 0x1000000;
  return result;
}
