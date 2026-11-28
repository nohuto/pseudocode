/*
 * XREFs of ?get_Size@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAI@Z @ 0x180237AB0
 * Callers:
 *     ?get_Size@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAI@Z @ 0x18012DC70 (-get_Size@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Applicat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::get_Size(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        unsigned int *pReturnValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)&this->gap58 + 56LL))(
           *(_QWORD *)&this->gap58,
           pReturnValue);
}
