/*
 * XREFs of ?InsertAt@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1802248D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::InsertAt(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        __int64 ulIndex,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *))(**(_QWORD **)&this->gap68 + 88LL))(
           *(_QWORD *)&this->gap68,
           ulIndex,
           pValue);
}
