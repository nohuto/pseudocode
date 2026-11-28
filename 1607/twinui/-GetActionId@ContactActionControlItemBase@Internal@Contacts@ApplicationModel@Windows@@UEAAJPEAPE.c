/*
 * XREFs of ?GetActionId@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180153AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetActionId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[6], a2);
}
