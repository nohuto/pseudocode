/*
 * XREFs of ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021ED80
 * Callers:
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180103070 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAP.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180103080 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPE.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180103090 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJI@EAAJPE.c)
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
