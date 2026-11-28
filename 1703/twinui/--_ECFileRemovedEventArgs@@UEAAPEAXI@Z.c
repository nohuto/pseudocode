/*
 * XREFs of ??_ECFileRemovedEventArgs@@UEAAPEAXI@Z @ 0x18037D360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804F3710 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactDisplayInformation@Internal@Contacts.c)
 */

CFileRemovedEventArgs *__fastcall CFileRemovedEventArgs::`vector deleting destructor'(
        CFileRemovedEventArgs *this,
        char a2)
{
  HSTRING__ *hstring; // rcx

  hstring = this->_strItemId._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
