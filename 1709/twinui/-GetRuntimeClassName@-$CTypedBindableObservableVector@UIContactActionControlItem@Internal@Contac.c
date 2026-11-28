/*
 * XREFs of ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180224130
 * Callers:
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180102830 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180102840 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_180102840.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180102850 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_180102850.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801036F0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1801036F0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180103700 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_180103700.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180103710 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_180103710.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetRuntimeClassName(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows::Foundation::Collections::IObservableVector", 0x33u, runtimeName);
}
