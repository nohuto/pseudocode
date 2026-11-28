/*
 * XREFs of ??0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180079CB0
 * Callers:
 *     ??$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@12@XZ @ 0x180079C34 (--$Make@VCConnectionPageMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EC3C (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

SystemSettings::DataModel::CConnectionPageMediaItemHandler *__fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::CConnectionPageMediaItemHandler(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this)
{
  SystemSettings::DataModel::CConnectionPageMediaItemHandler *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this + 32);
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_WORD *)this + 112) = 0;
  *((_BYTE *)this + 226) = 0;
  *((_DWORD *)this + 64) = 4;
  *((_DWORD *)this + 65) = 0;
  *((GUID *)this + 15) = GUID_NULL;
  *((_WORD *)this + 135) = 0;
  return result;
}
