/*
 * XREFs of _Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery_::_1_::dtor$0 @ 0x18013EFFA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>((void **)(a2 + 64));
}
