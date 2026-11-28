/*
 * XREFs of ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B950
 * Callers:
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E270 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E280 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::PostActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows::ApplicationModel::Contacts::Internal::PostActionControlItem",
           0x44u,
           runtimeName);
}
