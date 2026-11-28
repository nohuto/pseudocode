/*
 * XREFs of ??1?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C6328
 * Callers:
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C64E4 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C66F0 (--_E-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@.c)
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800CA2A8 (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005E7E4 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::~CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 208);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
}
