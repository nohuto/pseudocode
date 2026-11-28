/*
 * XREFs of ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021EC80
 * Callers:
 *     ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180102E30 (-GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7E.c)
 *     ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180102E40 (-GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem",
           0x4Au,
           runtimeName);
}
