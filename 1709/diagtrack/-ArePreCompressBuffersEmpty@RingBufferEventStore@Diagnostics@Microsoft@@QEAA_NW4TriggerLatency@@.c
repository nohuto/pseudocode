/*
 * XREFs of ?ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180038694
 * Callers:
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 *     std::_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052520 (std--_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std--allocator_int__long__ea_180052520.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreAllPreCompressBufferEmpty@RingBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180038660 (-AreAllPreCompressBufferEmpty@RingBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      Microsoft::Diagnostics::RingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::RingBuffer **)(a1 + 24));
      v7 = _Mtx_unlock(v4);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    else if ( a2 == 2 )
    {
      Microsoft::Diagnostics::RingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::RingBuffer **)(a1 + 32));
      v8 = _Mtx_unlock(v4);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x316,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x8000FFFFLL);
    }
  }
  else
  {
    if ( Microsoft::Diagnostics::RingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::RingBuffer **)(a1 + 16)) )
      Microsoft::Diagnostics::RingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::RingBuffer **)(a1 + 8));
    v6 = _Mtx_unlock(v4);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
