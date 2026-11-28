/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAI@Z @ 0x180235390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        __int64 ulStartIndex,
        __int64 ulCapacity,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppValue,
        unsigned int *pcActual)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **, unsigned int *))(**(_QWORD **)&this->gap58 + 128LL))(
           *(_QWORD *)&this->gap58,
           ulStartIndex,
           ulCapacity,
           ppValue,
           pcActual);
}
