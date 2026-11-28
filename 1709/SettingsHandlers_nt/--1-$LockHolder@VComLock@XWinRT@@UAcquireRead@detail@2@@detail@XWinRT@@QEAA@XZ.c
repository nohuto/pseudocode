/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180055198
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::GetAt_::_1_::dtor$0 @ 0x180058A81 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_180058A81.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::GetAt_::_1_::dtor$0 @ 0x180058BA1 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_180058BA1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::GetMany_::_1_::dtor$0 @ 0x18005977A (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18005977A.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::GetMany_::_1_::dtor$0 @ 0x180059AEA (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_180059AEA.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x18005BC16 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_Windows-_ea_18005BC16.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x18005BE16 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_18005BE16.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::IndexOf_::_1_::dtor$0 @ 0x180151876 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_180151876.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::GetAt_::_1_::dtor$0 @ 0x18021FF6C (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_18021FF6C.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::GetMany_::_1_::dtor$0 @ 0x1802214BC (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_1802214BC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64___::IndexOf_::_1_::dtor$0 @ 0x18022267D (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--IPac_ea_18022267D.c)
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( *(_DWORD *)v2 == 1 )
      --*(_DWORD *)(v2 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v2 + 8));
    *a1 = 0LL;
  }
}
