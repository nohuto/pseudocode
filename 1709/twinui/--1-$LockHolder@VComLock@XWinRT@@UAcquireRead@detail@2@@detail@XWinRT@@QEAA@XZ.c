/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x18015FE8C
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::GetAt_::_1_::dtor$0 @ 0x180114109 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_180114109.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::GetAt_::_1_::dtor$0 @ 0x1801A539A (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801A539A.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::GetMany_::_1_::dtor$0 @ 0x1801A6168 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801A6168.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::IndexOf_::_1_::dtor$0 @ 0x1801A7673 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801A7673.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::GetMany_::_1_::dtor$0 @ 0x1802B0038 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1802B0038.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0___::IndexOf_::_1_::dtor$0 @ 0x1802B0963 (_Windows--Foundation--Collections--Internal--Vector_Windows--UI--StartScreen--JumpL_ea_1802B0963.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::GetAt_::_1_::dtor$0 @ 0x1803792B1 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_1803792B1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::GetMany_::_1_::dtor$0 @ 0x18037A402 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_18037A402.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64___::IndexOf_::_1_::dtor$0 @ 0x18037B9AD (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--Pickers--IPic_ea_18037B9AD.c)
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
