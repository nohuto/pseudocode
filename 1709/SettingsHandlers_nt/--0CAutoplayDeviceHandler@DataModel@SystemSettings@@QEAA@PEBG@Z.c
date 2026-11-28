/*
 * XREFs of ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x18008F7A0
 * Callers:
 *     ??$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18008F568 (--$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPolicy@.c)
 *     ??0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x18008F898 (--0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049798 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CAutoplayDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAutoplayDeviceHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_BYTE *)this + 216) = 0;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  if ( CoCreateInstance(
         &CLSID_AutoplayDeviceHandler,
         0LL,
         3u,
         &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
         (LPVOID *)this + 28) >= 0 )
    *((_BYTE *)this + 216) = (*(int (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 28) + 32LL))(
                               *((_QWORD *)this + 28),
                               a2) >= 0;
  return this;
}
