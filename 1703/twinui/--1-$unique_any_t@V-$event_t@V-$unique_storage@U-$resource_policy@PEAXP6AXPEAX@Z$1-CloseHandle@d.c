/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180032A44
 * Callers:
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$7 @ 0x18013D544 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$7.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x18013D55C (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x18013D5B0 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     __lambda_80488bf515e481b923593c835bca1e9e_::operator()_::_1_::dtor$3 @ 0x1802068D4 (__lambda_80488bf515e481b923593c835bca1e9e_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *this)
{
  void *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
}
