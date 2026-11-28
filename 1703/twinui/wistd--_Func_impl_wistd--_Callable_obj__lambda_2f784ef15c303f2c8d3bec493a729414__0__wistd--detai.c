/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18004CB90
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18004F270 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003ABEC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004F3F0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18004F944 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB4B4 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

char __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call(
        void **_V0,
        void **_V1,
        void **_V2,
        void **_V3,
        unsigned int *_V4,
        unsigned int *a6)
{
  unsigned __int64 v7; // r14
  void *v8; // r13
  unsigned int addend; // r15d
  void *v10; // r12
  unsigned __int64 valueSize; // rbp
  wil::details_abi::RawUsageIndex *v12; // rdi
  char v13; // bl
  unsigned __int64 v15; // rdx
  wil::details_abi::heap_buffer v16; // [rsp+30h] [rbp-48h] BYREF

  v7 = (unsigned __int64)*_V2;
  v8 = *_V1;
  addend = *a6;
  v10 = *_V3;
  valueSize = *(_QWORD *)_V4;
  if ( *(_QWORD *)_V0[1] < *(_QWORD *)_V0[2] )
    goto LABEL_3;
  v12 = (wil::details_abi::RawUsageIndex *)_V0[3];
  v13 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(v12, v8, v7, *_V3, valueSize, *a6) )
    goto LABEL_3;
  v15 = v7 + valueSize + 32;
  if ( v12->m_buffer.buffer )
  {
    if ( v12->m_allowGrowth )
      wil::details_abi::heap_buffer::ensure(&v12->m_buffer, v15);
  }
  else
  {
    memset(&v16, 0, sizeof(v16));
    if ( wil::details_abi::heap_buffer::ensure(&v16, v15 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(v12, v16.buffer, 0LL, v16.bufferAllocEnd - v16.buffer);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&v12->m_buffer.allocation, &v16.allocation);
      v12->m_allowGrowth = 1;
    }
    if ( v16.allocation._Myptr )
      DirectUI::HFree(v16.allocation._Myptr);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(v12, v8, v7, v10, valueSize, addend) )
  {
LABEL_3:
    v13 = 1;
    ++*(_QWORD *)_V0[1];
  }
  return v13;
}
