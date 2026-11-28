/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x1801C3CA0
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::GetAt_::_1_::dtor$0 @ 0x1801C7BFA (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801C7BFA.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::GetMany_::_1_::dtor$0 @ 0x1801C8BA8 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801C8BA8.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::IndexOf_::_1_::dtor$0 @ 0x1801C9F09 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801C9F09.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::GetAt_::_1_::dtor$0 @ 0x1802DB52A (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1802DB52A.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::GetMany_::_1_::dtor$0 @ 0x1802DBC48 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1802DBC48.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::IndexOf_::_1_::dtor$0 @ 0x1802DC599 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1802DC599.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::GetAt_::_1_::dtor$0 @ 0x1803AED81 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_1803AED81.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::GetMany_::_1_::dtor$0 @ 0x1803AFD62 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_1803AFD62.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::IndexOf_::_1_::dtor$0 @ 0x1803B10C3 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_1803B10C3.c)
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(
        XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> *this)
{
  XWinRT::ComLock *pLock; // rcx

  pLock = this->_pLock;
  if ( pLock )
  {
    if ( pLock->kind == Kind_StaReentrancy )
      --pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&pLock->8);
    this->_pLock = 0LL;
  }
}
