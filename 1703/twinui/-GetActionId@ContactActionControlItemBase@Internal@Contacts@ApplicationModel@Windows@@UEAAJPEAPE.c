/*
 * XREFs of ?GetActionId@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180057F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetActionId(
        CDeviceActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString(*(HSTRING *)&this->gap8, value);
}
