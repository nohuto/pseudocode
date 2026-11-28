/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x180462260
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z @ 0x1801E7520 (--_ECFileOpenPickerUI@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180461BE8 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180474F10 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactDisplayInformation@Internal@Contacts.c)
 */

// Hidden C++ exception states: #wind=1
CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(
        CFileOpenPickerUI *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
