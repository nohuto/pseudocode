/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x1803DEC74
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1802D1AF7 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1802D1AF7.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::RemoveAtInternal_::_1_::dtor$0 @ 0x1802D39AD (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1802D39AD.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$0 @ 0x1802D4824 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1802D4824.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$1 @ 0x1802D4830 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1802D4830.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1803E33C7 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1803E33C7.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::RemoveAtInternal_::_1_::dtor$0 @ 0x1803E46ED (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1803E46ED.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$0 @ 0x1803E4B54 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1803E4B54.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$1 @ 0x1803E4B60 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1803E4B60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180333410 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::~AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
        __int64 a1)
{
  bool v1; // zf
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 8) == 0;
  v3 = *(_QWORD *)a1;
  if ( v1 )
  {
    if ( v3 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    result = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v3);
  }
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0LL;
  return result;
}
