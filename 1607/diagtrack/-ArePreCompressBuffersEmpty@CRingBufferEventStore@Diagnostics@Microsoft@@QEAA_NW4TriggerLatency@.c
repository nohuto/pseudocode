/*
 * XREFs of ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x18000D730
 * Callers:
 *     ?ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x18000B200 (-ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  bool v6; // di
  int v7; // eax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  std::_Check_C_return(v5);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 112LL) == 0LL;
      v10 = _Mtx_unlock(v4);
      std::_Check_C_return(v10);
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x318,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x8000FFFFLL,
          -2);
        JUMPOUT(0x1800634E0LL);
      }
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 112LL) == 0LL;
      v9 = _Mtx_unlock(v4);
      std::_Check_C_return(v9);
    }
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 112LL) || (v6 = 1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL)) )
      v6 = 0;
    v7 = _Mtx_unlock(v4);
    std::_Check_C_return(v7);
  }
  return v6;
}
