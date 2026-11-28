/*
 * XREFs of ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B910
 * Callers:
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E220 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAP.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E230 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E240 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::MapActionControlItem", 0x43u, runtimeName);
}
