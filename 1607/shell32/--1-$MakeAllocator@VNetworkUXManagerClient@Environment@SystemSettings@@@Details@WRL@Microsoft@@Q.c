/*
 * XREFs of ??1?$MakeAllocator@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180062BC0
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Environment::NetworkUXManagerClient__::_1_::dtor$1 @ 0x1801C3A2C (_Microsoft--WRL--Details--Make_SystemSettings--Environment--NetworkUXManagerClient__ea_1801C3A2C.c)
 *     _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__const_&___ptr64_Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::permission__::_1_::dtor$1 @ 0x1801C3A80 (_Microsoft--WRL--Details--Make_Windows--Foundation--Collections--Internal--Vector_e_ea_1801C3A80.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::Environment::SettingsEnvironmentImpl__::_1_::dtor$1 @ 0x1801C3D56 (_Microsoft--WRL--Details--Make_SystemSettings--Environment--SettingsEnvironmentImpl_ea_1801C3D56.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<SystemSettings::Environment::NetworkUXManagerClient>::~MakeAllocator<SystemSettings::Environment::NetworkUXManagerClient>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
