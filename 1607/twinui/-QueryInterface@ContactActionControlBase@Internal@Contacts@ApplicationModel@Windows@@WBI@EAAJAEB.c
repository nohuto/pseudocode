/*
 * XREFs of ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)(a1 - 24),
           a2,
           a3);
}
