/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor$18 @ 0x180087773
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 120));
}
