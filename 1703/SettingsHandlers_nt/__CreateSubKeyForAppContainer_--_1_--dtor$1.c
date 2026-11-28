/*
 * XREFs of __CreateSubKeyForAppContainer_::_1_::dtor$1 @ 0x18010761C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall _CreateSubKeyForAppContainer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(a2 + 192));
}
