/*
 * XREFs of ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180338630
 * Callers:
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E00C0 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAP.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E00D0 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E00E0 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MapActionControlItem", 0x43u, a2);
}
