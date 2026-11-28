/*
 * XREFs of ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021EDC0
 * Callers:
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801030C0 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801030D0 (-GetRuntimeClassName@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJP.c)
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
