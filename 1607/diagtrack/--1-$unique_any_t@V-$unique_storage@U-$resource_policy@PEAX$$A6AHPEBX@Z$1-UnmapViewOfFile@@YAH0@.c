/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180084654
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$0 @ 0x1800556AC (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$0.c)
 *     _SharedMemory_Microsoft::Diagnostics::UploaderStats_void_::SharedMemory_Microsoft::Diagnostics::UploaderStats_void__::_1_::dtor$1 @ 0x18005AF40 (_SharedMemory_Microsoft--Diagnostics--UploaderStats_void_--SharedMemory_Microsoft--_ea_18005AF40.c)
 *     _Microsoft::Diagnostics::CMemoryMappedStream::Create_::_1_::dtor$1 @ 0x1800A0509 (_Microsoft--Diagnostics--CMemoryMappedStream--Create_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        const void **a1)
{
  const void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnmapViewOfFile(v1);
  return result;
}
