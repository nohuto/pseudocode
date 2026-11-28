/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x1800555D0
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::InsertAtInternal_::_1_::dtor$1 @ 0x180189BEC (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_180189BEC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::RemoveAtInternal_::_1_::dtor$1 @ 0x18018A1D2 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18018A1D2.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::SetAt_::_1_::dtor$1 @ 0x18018A6BC (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18018A6BC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0___::SetAt_::_1_::dtor$2 @ 0x18018A6C8 (_Windows--Foundation--Collections--Internal--Vector_IInspectable_____ptr64_SystemSe_ea_18018A6C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180062C44 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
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
