/*
 * XREFs of std::_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18003814C (--1-$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800398F0 (-HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Trig.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std::allocator_int__long_Microsoft::Diagnostics::Tenant_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  _Mtx_t v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v9 = (_Mtx_t)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  v6 = 0;
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    && Microsoft::Diagnostics::RingBufferEventStore::HasRemainingData(
         *(_QWORD *)(a2 + 104),
         *(_BYTE *)(a1 + 8),
         *(_BYTE *)(a1 + 9)) )
  {
    **(_BYTE **)(a1 + 16) = 1;
    std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(&v9);
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = _Mtx_unlock(v4);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return v6;
}
