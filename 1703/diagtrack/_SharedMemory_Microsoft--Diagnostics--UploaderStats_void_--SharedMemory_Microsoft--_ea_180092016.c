/*
 * XREFs of _SharedMemory_Microsoft::Diagnostics::UploaderStats_void_::SharedMemory_Microsoft::Diagnostics::UploaderStats_void__::_1_::dtor$1 @ 0x180092016
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedMemory_Microsoft::Diagnostics::UploaderStats_void_::SharedMemory_Microsoft::Diagnostics::UploaderStats_void__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(*(_QWORD *)(a2 + 96) + 8LL);
}
