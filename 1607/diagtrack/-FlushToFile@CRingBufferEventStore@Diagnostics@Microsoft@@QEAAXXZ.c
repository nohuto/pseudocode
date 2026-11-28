/*
 * XREFs of ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D990
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000E130 (-FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  Microsoft::Diagnostics::CRingBuffer **v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbp
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  std::_Check_C_return(v3);
  v9 = 0;
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_1801CEDE0, 5LL, 0LL, 0LL);
  v4 = (Microsoft::Diagnostics::CRingBuffer **)((char *)this + 8);
  v5 = 0LL;
  v6 = 4LL;
  if ( v4 >= v4 + 4 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(*v4);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7,
          v9);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  v8 = _Mtx_unlock(v2);
  std::_Check_C_return(v8);
}
