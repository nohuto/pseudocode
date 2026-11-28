/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x1800550AC
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::InsertAtInternal_::_1_::dtor$1 @ 0x180061AD3 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_180061AD3.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::RemoveAtInternal_::_1_::dtor$1 @ 0x18006397E (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18006397E.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::SetAt_::_1_::dtor$1 @ 0x1800648C1 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_1800648C1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::SetAt_::_1_::dtor$2 @ 0x1800648CD (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_1800648CD.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::SetAt_::_1_::dtor$1 @ 0x180064B51 (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_180064B51.c)
 *     _Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::ISettingItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_SystemSettings::DataModel::ISettingItem_____ptr64_1_1_0___::SetAt_::_1_::dtor$2 @ 0x180064B5D (_Windows--Foundation--Collections--Internal--Vector_SystemSettings--DataModel--ISet_ea_180064B5D.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::InsertAtInternal_::_1_::dtor$1 @ 0x180151C03 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_180151C03.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18006353C (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::~AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
        __int64 *a1)
{
  bool v1; // zf
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = *((_BYTE *)a1 + 8) == 0;
  v3 = *a1;
  if ( v1 )
  {
    if ( v3 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    result = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v3);
  }
  *((_BYTE *)a1 + 8) = 0;
  *a1 = 0LL;
  return result;
}
