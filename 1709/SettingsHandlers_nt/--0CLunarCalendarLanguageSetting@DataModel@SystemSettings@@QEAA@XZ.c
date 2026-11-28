/*
 * XREFs of ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C8E5C
 * Callers:
 *     ??$Make@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C635C (--$Make@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AAD0 (--0-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800C948C (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@2@XZ @ 0x1800CD294 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEBGW4LunarCalendarLanguageType@1_bo.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CLunarCalendarLanguageSetting *__fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::CLunarCalendarLanguageSetting(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLunarCalendarLanguageSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = L"Default";
  *((_QWORD *)this + 29) = L"None";
  *((_QWORD *)this + 30) = L"SimplifiedChinese";
  *((_QWORD *)this + 31) = L"TraditionalChinese";
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::_Buyheadnode(v2);
  wil::cloud_store::cloud_store((char *)this + 272);
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_WORD *)this + 168) = 257;
  return this;
}
