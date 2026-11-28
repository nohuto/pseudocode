/*
 * XREFs of std::_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18003814C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180038694 (-ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std::allocator_int__long_Microsoft::Diagnostics::Tenant_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  char v7; // al
  int v8; // eax
  _Mtx_t v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v10 = (_Mtx_t)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  v6 = 0;
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    || (Microsoft::Diagnostics::RingBufferEventStore::ArePreCompressBuffersEmpty(
          *(_QWORD *)(a2 + 104),
          *(_BYTE *)(a1 + 8)),
        v7) )
  {
    v8 = _Mtx_unlock(v4);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  else
  {
    **(_BYTE **)(a1 + 16) = 0;
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v10);
    return (unsigned int)-2147467259;
  }
  return v6;
}
