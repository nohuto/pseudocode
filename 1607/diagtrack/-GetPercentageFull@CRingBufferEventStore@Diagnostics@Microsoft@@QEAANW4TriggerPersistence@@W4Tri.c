/*
 * XREFs of ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D5D4
 * Callers:
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D6B8 (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 * Callees:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18000EDBC (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 */

// Hidden C++ exception states: #wind=2
__m128 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(__int64 a1, char a2, char a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int128 v9; // xmm6
  int v10; // eax
  __int128 v12; // [rsp+38h] [rbp-29h]
  void **v13; // [rsp+50h] [rbp-11h] BYREF
  __int128 v14; // [rsp+58h] [rbp-9h]
  int *v15; // [rsp+68h] [rbp+7h]
  void ***v16; // [rsp+88h] [rbp+27h]
  int v17; // [rsp+C8h] [rbp+67h] BYREF
  int v18; // [rsp+D0h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+7Fh]

  LOBYTE(v18) = a2;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v19 = a1 + 40;
  v6 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v6 )
    std::_Throw_C_error(v6);
  v18 = 0;
  v17 = 0;
  *(_QWORD *)&v12 = a1;
  *((_QWORD *)&v12 + 1) = &v18;
  v13 = &std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::`vftable';
  v14 = v12;
  v15 = &v17;
  v16 = &v13;
  LOBYTE(v7) = a3;
  Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(v8, v7, &v13);
  v9 = 0LL;
  *(double *)&v9 = (double)v18 * 100.0 / (double)v17;
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
  return (__m128)v9;
}
