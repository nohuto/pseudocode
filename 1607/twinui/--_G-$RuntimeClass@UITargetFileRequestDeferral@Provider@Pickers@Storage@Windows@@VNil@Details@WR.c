/*
 * XREFs of ??_G?$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180360760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180474F10 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactDisplayInformation@Internal@Contacts.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
