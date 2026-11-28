/*
 * XREFs of _SharedMemory_Microsoft::Diagnostics::UploaderStats_void_::SharedMemory_Microsoft::Diagnostics::UploaderStats_void__::_1_::dtor$0 @ 0x18009200A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SharedMemory_Microsoft::Diagnostics::UploaderStats_void_::SharedMemory_Microsoft::Diagnostics::UploaderStats_void__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(void ***)(a2 + 96));
}
