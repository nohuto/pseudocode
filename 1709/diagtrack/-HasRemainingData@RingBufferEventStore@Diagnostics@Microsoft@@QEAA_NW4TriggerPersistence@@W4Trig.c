/*
 * XREFs of ?HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800398F0
 * Callers:
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 *     std::_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052460 (std--_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std--allocator_int__long__ea_180052460.c)
 * Callees:
 *     ?GetPercentageFull@RingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800395FC (-GetPercentageFull@RingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4Trig.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::RingBufferEventStore::HasRemainingData(__int64 a1, char a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  bool v8; // di
  int v9; // eax

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(double *)Microsoft::Diagnostics::RingBufferEventStore::GetPercentageFull(a1, a2, a3).m128_u64 > *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart;
  v9 = _Mtx_unlock(v6);
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
