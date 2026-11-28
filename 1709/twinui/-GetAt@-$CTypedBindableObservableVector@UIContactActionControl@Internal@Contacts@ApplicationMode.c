/*
 * XREFs of ?GetAt@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180223850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::GetAt(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        __int64 index,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppReturnValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))(**(_QWORD **)&this->gap68 + 48LL))(
           *(_QWORD *)&this->gap68,
           index,
           ppReturnValue);
}
