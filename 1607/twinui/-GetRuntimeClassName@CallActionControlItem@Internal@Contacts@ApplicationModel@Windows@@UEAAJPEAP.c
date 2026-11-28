/*
 * XREFs of ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803385F0
 * Callers:
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E0080 (-GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E0090 (-GetRuntimeClassName@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::CallActionControlItem",
           0x44u,
           a2);
}
