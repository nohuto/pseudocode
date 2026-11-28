/*
 * XREFs of _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$18 @ 0x180139BAB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>((void **)(a2 + 144));
}
