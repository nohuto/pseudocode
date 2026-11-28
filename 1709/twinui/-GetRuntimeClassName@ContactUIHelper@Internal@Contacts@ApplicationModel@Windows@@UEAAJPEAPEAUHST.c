/*
 * XREFs of ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180214DF0
 * Callers:
 *     ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801025F0 (-GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.Internal.ContactUIHelper", 0x3Au, runtimeName);
}
