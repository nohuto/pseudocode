/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x180462400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x180461E2C (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180474F10 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactDisplayInformation@Internal@Contacts.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(
        CFileSavePickerUI *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
