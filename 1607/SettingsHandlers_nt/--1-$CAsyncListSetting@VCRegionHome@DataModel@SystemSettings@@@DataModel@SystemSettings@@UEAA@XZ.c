/*
 * XREFs of ??1?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7B98
 * Callers:
 *     ??_E?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7E00 (--_E-$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800F941C (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$.c)
 */

void __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::~CAsyncListSetting<SystemSettings::DataModel::CRegionHome>(
        _QWORD *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 26);
  a1[1] = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  a1[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  a1[3] = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  a1[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  a1[5] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(a1 + 26), (__int64)&v3);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::RemoveAll(a1 + 33);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::RemoveAll(a1 + 33);
  DeleteCriticalSection(v2);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>((SystemSettings::DataModel::CListSetting *)a1);
}
