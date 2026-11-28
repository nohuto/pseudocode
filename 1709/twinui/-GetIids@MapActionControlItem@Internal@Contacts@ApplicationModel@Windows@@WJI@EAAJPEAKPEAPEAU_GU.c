/*
 * XREFs of ?GetIids@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::GetIids(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 152),
           a2,
           a3);
}
