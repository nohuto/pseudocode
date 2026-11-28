/*
 * XREFs of ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802241B0
 * Callers:
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180103760 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180103770 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows::UI::Xaml::Data::ICustomPropertyProvider", 0x30u, runtimeName);
}
