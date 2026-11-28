/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180299B04
 * Callers:
 *     _wil::cloud_store::get_type_name_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180298179 (_wil--cloud_store--get_type_name_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$3 @ 0x1802988F8 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_1802988F8.c)
 *     __lambda_17df5c4893933ecfb925b87cd542c5af_::operator()_::_1_::dtor$2 @ 0x18029AD39 (__lambda_17df5c4893933ecfb925b87cd542c5af_--operator()_--_1_--dtor$2.c)
 *     ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x180415300 (--_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x180418BB0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > *this)
{
  HSTRING__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    WindowsDeleteString(m_ptr);
}
