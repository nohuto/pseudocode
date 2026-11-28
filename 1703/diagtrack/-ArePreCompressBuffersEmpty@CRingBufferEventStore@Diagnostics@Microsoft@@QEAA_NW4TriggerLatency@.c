/*
 * XREFs of ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x1800200BC
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x180022B50 (-AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     std::_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005ECE0 (std--_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     ?AreAllPreCompressBufferEmpty@CRingBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180020B60 (-AreAllPreCompressBufferEmpty@CRingBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  bool v6; // di
  int v7; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = Microsoft::Diagnostics::CRingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 24));
      v9 = _Mtx_unlock(v4);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x321,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x8000FFFFLL,
          -2);
        __debugbreak();
      }
      v6 = Microsoft::Diagnostics::CRingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 32));
      v7 = _Mtx_unlock(v4);
      if ( v7 )
LABEL_7:
        std::_Throw_C_error(v7);
    }
  }
  else
  {
    v6 = Microsoft::Diagnostics::CRingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 16))
      && Microsoft::Diagnostics::CRingBuffer::AreAllPreCompressBufferEmpty(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8));
    v7 = _Mtx_unlock(v4);
    if ( v7 )
      goto LABEL_7;
  }
  return v6;
}
