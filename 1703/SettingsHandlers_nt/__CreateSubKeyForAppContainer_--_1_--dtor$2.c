/*
 * XREFs of __CreateSubKeyForAppContainer_::_1_::dtor$2 @ 0x180107628
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall _CreateSubKeyForAppContainer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(a2 + 184));
}
