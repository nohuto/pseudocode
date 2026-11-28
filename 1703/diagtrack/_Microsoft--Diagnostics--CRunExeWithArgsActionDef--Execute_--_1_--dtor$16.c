/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor$16 @ 0x18008775B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::Execute_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 144));
}
