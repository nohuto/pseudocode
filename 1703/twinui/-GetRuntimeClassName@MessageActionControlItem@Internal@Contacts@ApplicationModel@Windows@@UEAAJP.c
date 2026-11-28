/*
 * XREFs of ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B930
 * Callers:
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E250 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E260 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem",
           0x47u,
           runtimeName);
}
