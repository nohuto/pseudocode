/*
 * XREFs of ??_GAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1803368A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803363F4 (--1-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@_ea_1803363F4.c)
 */

Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *__fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    this,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
