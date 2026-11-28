/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802C3EF4
 * Callers:
 *     _wil::cloud_store::get_type_name_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1802BDD20 (_wil--cloud_store--get_type_name_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x1802C0232 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_1802C0232.c)
 *     __lambda_0f6e9a20f0874bf986d263d5354de522_::operator()_::_1_::dtor$2 @ 0x1802C5794 (__lambda_0f6e9a20f0874bf986d263d5354de522_--operator()_--_1_--dtor$2.c)
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$6 @ 0x180370713 (_PenWorkspace--Discover--RecentAppsCache--LoadOEMApps_--_1_--dtor$6.c)
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$7 @ 0x18037071F (_PenWorkspace--Discover--RecentAppsCache--LoadOEMApps_--_1_--dtor$7.c)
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
