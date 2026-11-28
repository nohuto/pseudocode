/*
 * XREFs of ??1?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180098EFC
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x180098EDB (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--CBatterySaverUsageDataDuration_--_1_.c)
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x180098F34 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::_CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x180098FC1 (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--_CBatterySaverUsageDataDuration_--_1.c)
 *     ??_G?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098FE0 (--_G-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppSource::CBatterySaverUsageAppSource_::_1_::dtor$0 @ 0x180099E3F (_SystemSettings--DataModel--CBatterySaverUsageAppSource--CBatterySaverUsageAppSource_--_1_--dtor.c)
 *     ??1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ @ 0x180099E68 (--1CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppSource::_CBatterySaverUsageAppSource_::_1_::dtor$0 @ 0x180099EF5 (_SystemSettings--DataModel--CBatterySaverUsageAppSource--_CBatterySaverUsageAppSource_--_1_--dto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005E7E4 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>(
        __int64 a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)(a1 + 208);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
