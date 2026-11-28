/*
 * XREFs of std::_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x1800200BC (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x1800CAD3C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std::allocator_int__long_Microsoft::Diagnostics::CTenant_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v9 = a2 + 8;
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  v6 = 0;
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a2)
    || Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
         *(_QWORD *)(a2 + 104),
         *(_BYTE *)(a1 + 8)) )
  {
    v7 = _Mtx_unlock(v4);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  else
  {
    **(_BYTE **)(a1 + 16) = 1;
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v9);
    return (unsigned int)-2147467259;
  }
  return v6;
}
