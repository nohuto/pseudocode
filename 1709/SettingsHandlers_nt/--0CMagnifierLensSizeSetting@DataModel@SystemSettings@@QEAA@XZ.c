/*
 * XREFs of ??0CMagnifierLensSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180079FB0
 * Callers:
 *     ?CreateInstance@CMagnifierLensSizeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007A720 (-CreateInstance@CMagnifierLensSizeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CSettingBase@DataModel@SystemSettings@@IEAA@XZ @ 0x180049950 (--0CSettingBase@DataModel@SystemSettings@@IEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierLensSizeSetting *__fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::CMagnifierLensSizeSetting(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting *result; // rax

  SystemSettings::DataModel::CSettingBase::CSettingBase(this);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable';
  *((_DWORD *)this + 50) = 10;
  *((_DWORD *)this + 51) = 10;
  result = this;
  *((_WORD *)this + 104) = 0;
  return result;
}
