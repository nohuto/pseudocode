/*
 * XREFs of ?GetPercentageFull@RingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800395FC
 * Callers:
 *     ?HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800398F0 (-HasRemainingData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Trig.c)
 * Callees:
 *     ?DoForApplicableRingBuffers@RingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180038D7C (-DoForApplicableRingBuffers@RingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=2
__m128 __fastcall Microsoft::Diagnostics::RingBufferEventStore::GetPercentageFull(__int64 a1, char a2, char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int128 v9; // xmm6
  int v10; // eax
  __int128 v12; // [rsp+28h] [rbp-39h]
  __int64 (__fastcall **v13)(); // [rsp+58h] [rbp-9h] BYREF
  __int128 v14; // [rsp+60h] [rbp-1h]
  int *v15; // [rsp+70h] [rbp+Fh]
  __int64 (__fastcall ***v16)(); // [rsp+90h] [rbp+2Fh]
  int v17; // [rsp+C8h] [rbp+67h] BYREF
  int v18; // [rsp+E0h] [rbp+7Fh] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  v17 = 0;
  v18 = 0;
  *(_QWORD *)&v12 = a1;
  *((_QWORD *)&v12 + 1) = &v17;
  v13 = off_1801B3258;
  v14 = v12;
  v15 = &v18;
  v16 = &v13;
  LOBYTE(v8) = a3;
  Microsoft::Diagnostics::RingBufferEventStore::DoForApplicableRingBuffers(a2, v8, (__int64)&v13);
  v9 = 0LL;
  *(double *)&v9 = (double)v17 * 100.0 / (double)v18;
  v10 = _Mtx_unlock(v6);
  if ( v10 )
    std::_Throw_C_error(v10);
  return (__m128)v9;
}
