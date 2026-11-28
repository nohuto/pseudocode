/*
 * XREFs of _wil::make_registry_watcher_::_1_::dtor$2 @ 0x1800370AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::make_registry_watcher_::_1_::dtor_2(__int64 a1, __int64 a2, __int64 a3)
{
  return wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>(
           *(volatile signed __int32 ***)(a2 + 80),
           a2,
           a3);
}
