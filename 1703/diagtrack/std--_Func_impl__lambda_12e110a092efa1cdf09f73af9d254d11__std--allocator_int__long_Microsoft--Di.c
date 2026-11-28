/*
 * XREFs of std::_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005EC50
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180020258 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_12e110a092efa1cdf09f73af9d254d11__std::allocator_int__long_Microsoft::Diagnostics::CTenant_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a2) )
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(*(_QWORD *)(a2 + 104), *(_BYTE *)(a1 + 8));
  v6 = _Mtx_unlock(v4);
  if ( v6 )
    std::_Throw_C_error(v6);
  return 0LL;
}
