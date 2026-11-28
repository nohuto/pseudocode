/*
 * XREFs of _CNetworkExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x180367345
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNetworkExperienceManager::OnViewHidden_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>((void **)(a2 + 64));
}
