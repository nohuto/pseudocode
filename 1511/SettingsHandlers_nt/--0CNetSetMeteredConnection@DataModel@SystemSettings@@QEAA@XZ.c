/*
 * XREFs of ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C814
 * Callers:
 *     ??$Make@VCNetSetMeteredConnection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNetSetMeteredConnection@DataModel@SystemSettings@@@12@XZ @ 0x18006C624 (--$Make@VCNetSetMeteredConnection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180019FBC (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNetSetMeteredConnection *__fastcall SystemSettings::DataModel::CNetSetMeteredConnection::CNetSetMeteredConnection(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  SystemSettings::DataModel::CNetSetMeteredConnection *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CBoolSetting::CBoolSetting((SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CNetSetMeteredConnection::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNetSetMeteredConnection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_DWORD *)this + 54) = 0;
  return result;
}
