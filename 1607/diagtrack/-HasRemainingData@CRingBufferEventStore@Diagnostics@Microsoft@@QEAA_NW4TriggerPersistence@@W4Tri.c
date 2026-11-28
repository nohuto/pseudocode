/*
 * XREFs of ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D6B8
 * Callers:
 *     ?HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000B288 (-HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLa.c)
 * Callees:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D5D4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(__int64 a1, __int64 a2, char a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  char v7; // dl
  bool v8; // di
  int v9; // eax

  v5 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v6 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v6 )
    std::_Throw_C_error(v6);
  v8 = *(double *)Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(a1, v7, a3).m128_u64 > 0.0;
  v9 = _Mtx_unlock(v5);
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
