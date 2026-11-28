/*
 * XREFs of ?GetActionControlItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x180240720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetActionControlItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> **ppActionControlItems)
{
  *ppActionControlItems = 0LL;
  return (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer))(*(_QWORD *)this->refCount_.refCount
                                                                                                  + 64LL))(this->refCount_);
}
