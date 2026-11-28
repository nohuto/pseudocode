/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__const_&___ptr64_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::permission__::_1_::dtor$0 @ 0x1801C3A5A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D68C (--1-$ComPtr@V-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4Ne.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__const_____ptr64_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::permission__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>>::~ComPtr<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
