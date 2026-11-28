/*
 * XREFs of ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x18025C2A8
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::InsertAtInternal_::_1_::dtor$0 @ 0x1801C3BCC (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--NetworkMediaTy.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::Clear_::_1_::dtor$0 @ 0x18054B0E7 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054B0E7.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::RemoveAtInternal_::_1_::dtor$0 @ 0x18054C1C5 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054C1C5.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::ReplaceAll_::_1_::dtor$0 @ 0x18054C319 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054C319.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::SetAt_::_1_::dtor$0 @ 0x18054C440 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_18054C440.c)
 * Callees:
 *     <none>
 */

void __fastcall XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( *(_DWORD *)v2 == 1 )
      *(_DWORD *)(v2 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 8));
    *a1 = 0LL;
  }
}
