/*
 * XREFs of ?FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180020350
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_::operator() @ 0x1800EC5AC (_lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_--operator().c)
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180021874 (-FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushAll(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, v2);
  v6 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v2 + 8));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v6,
      -2);
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
}
