/*
 * XREFs of ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180020038
 * Callers:
 *     ?HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180022BC4 (-HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4Trigge.c)
 *     std::_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005E810 (std--_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18001FF4C (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4Tri.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(__int64 a1, char a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  bool v8; // di
  int v9; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(double *)Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(a1, a2, a3).m128_u64 > 0.0;
  v9 = _Mtx_unlock(v6);
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
