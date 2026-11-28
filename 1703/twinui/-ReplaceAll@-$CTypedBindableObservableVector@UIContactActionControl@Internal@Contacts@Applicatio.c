/*
 * XREFs of ?ReplaceAll@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180242110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::ReplaceAll(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        __int64 ulCount,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))(**(_QWORD **)&this->gap58 + 136LL))(
           *(_QWORD *)&this->gap58,
           ulCount,
           ppValue);
}
