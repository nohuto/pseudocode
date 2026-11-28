/*
 * XREFs of ?FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038E18
 * Callers:
 *     _lambda_d7cb68b0b67544166005d4532b1464a8_::operator() @ 0x180075DE0 (_lambda_d7cb68b0b67544166005d4532b1464a8_--operator().c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800408A4 (-FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::FlushAll(__int64 a1, unsigned int a2)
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
  Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(a1, (unsigned int)v2);
  v6 = Microsoft::Diagnostics::RingBuffer::FlushHeaderAndData(*(Microsoft::Diagnostics::RingBuffer **)(a1 + 8 * v2 + 8));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      668LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v6);
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
}
