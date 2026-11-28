/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__const_&___ptr64_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64___::permission__::_1_::dtor$0 @ 0x1801A6AE8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001A940 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__const_____ptr64_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64___::permission__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(*(__int64 **)(a2 + 96));
  }
}
