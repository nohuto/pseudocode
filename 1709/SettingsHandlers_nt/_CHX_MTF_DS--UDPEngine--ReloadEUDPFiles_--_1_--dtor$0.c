/*
 * XREFs of _CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor$0 @ 0x180235089
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CHX_MTF_DS::UDPEngine::ReloadEUDPFiles_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>((void **)(a2 + 48));
}
