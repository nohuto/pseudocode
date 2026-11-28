/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PEAIPEAE@Z @ 0x1802189D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pValue,
        unsigned int *ulIndex,
        unsigned __int8 *pfReturnValue)
{
  return (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *, unsigned int *, unsigned __int8 *))(**(_QWORD **)&this->gap68 + 72LL))(
           *(_QWORD *)&this->gap68,
           pValue,
           ulIndex,
           pfReturnValue);
}
