/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@UICustomProperty@Data@Xaml@UI@Windows@@U?$InterfaceList@UINotifiableProperty@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180259584
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType____::_1_::dtor$0 @ 0x1801C3BDE (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_1801C3BDE.c)
 *     _Windows::Foundation::Collections::Internal::Vector_enum_Windows::Networking::UX::NetworkMediaType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::Networking::UX::NetworkMediaType__Windows::Foundation::Collections::Internal::DefaultVectorOptions_enum_Windows::Networking::UX::NetworkMediaType___::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801C3C00 (_Windows--Foundation--Collections--Internal--Vector_enum_Windows--Networking--UX--N_ea_1801C3C00.c)
 *     ??_GCObservableProperty@@UEAAPEAXI@Z @ 0x1803F2F40 (--_GCObservableProperty@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$IVectorView@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIItemCommand@Storage@Internal@Windows@@@234@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18049C280 (--_G-$RuntimeClass@U-$IVectorView@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Founda.c)
 *     ??_G?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z @ 0x18049C350 (--_G-$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemCommand@Sto.c)
 *     ??_G?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x18049C3A0 (--_G-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemCom.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomProperty,Microsoft::WRL::Details::InterfaceList<INotifiableProperty,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomProperty,Microsoft::WRL::Details::InterfaceList<INotifiableProperty,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 < 0 )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             2 * v2,
             a2);
  return result;
}
