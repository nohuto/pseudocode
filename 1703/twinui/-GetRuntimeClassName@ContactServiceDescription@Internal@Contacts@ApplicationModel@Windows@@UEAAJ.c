/*
 * XREFs of ?GetRuntimeClassName@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804D0B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Contacts.Internal.ContactServiceDescription",
           0x44u,
           runtimeName);
}
