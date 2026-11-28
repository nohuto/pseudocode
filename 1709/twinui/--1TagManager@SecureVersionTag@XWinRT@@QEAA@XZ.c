/*
 * XREFs of ??1TagManager@SecureVersionTag@XWinRT@@QEAA@XZ @ 0x18015FEBC
 * Callers:
 *     _Windows::Foundation::Collections::Internal::HashMap_HSTRING_______ptr64_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultHash_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::HashMapOptions_HSTRING_______ptr64_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__0_1_0___::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801141F0 (_Windows--Foundation--Collections--Internal--HashMap_HSTRING_______ptr64_IInspectab_ea_1801141F0.c)
 * Callees:
 *     ?Release@Tag@SecureVersionTag@XWinRT@@QEAAJXZ @ 0x18001CF0C (-Release@Tag@SecureVersionTag@XWinRT@@QEAAJXZ.c)
 */

void __fastcall XWinRT::SecureVersionTag::TagManager::~TagManager(XWinRT::SecureVersionTag::TagManager *this)
{
  XWinRT::SecureVersionTag::Tag *pTag; // rcx

  pTag = this->_pTag;
  if ( pTag )
    XWinRT::SecureVersionTag::Tag::Release(pTag);
}
