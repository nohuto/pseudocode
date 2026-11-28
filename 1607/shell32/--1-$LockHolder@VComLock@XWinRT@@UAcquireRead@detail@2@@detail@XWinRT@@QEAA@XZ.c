/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x18025C2E4
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::get_Size_::_1_::dtor$0 @ 0x1801C3C12 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_1801C3C12.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::GetMany_::_1_::dtor$0 @ 0x18054B701 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054B701.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::IndexOf_::_1_::dtor$0 @ 0x18054BA28 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054BA28.c)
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
