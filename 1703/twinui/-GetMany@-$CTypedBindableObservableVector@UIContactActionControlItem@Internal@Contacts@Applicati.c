/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x1800CDD80
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        unsigned int __formal,
        unsigned int ulCapacity,
        IInspectable **ppValue,
        unsigned int *pcActual)
{
  memset_0(*ppValue, 0, 8LL * ulCapacity);
  *pcActual = 0;
  return 2147500033LL;
}
