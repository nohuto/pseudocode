/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x18037D200
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z @ 0x180134360 (--_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x18037CCA8 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804F3710 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactDisplayInformation@Internal@Contacts.c)
 */

// Hidden C++ exception states: #wind=1
CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, int a2)
{
  char v2; // bl

  v2 = a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(&this->CFileOpenPickerUIBase, a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
