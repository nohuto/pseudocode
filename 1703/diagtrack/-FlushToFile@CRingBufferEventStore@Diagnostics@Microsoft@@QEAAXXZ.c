/*
 * XREFs of ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800203C8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005F180 (std--_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180021874 (-FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&qword_18024C300, 5, 0, 0LL, 0LL);
  v4 = (Microsoft::Diagnostics::CRingBuffer **)((char *)this + 8);
  v5 = 0LL;
  v6 = v4 + 4 >= v4 ? 4 : 0;
  if ( v4 < v4 + 4 )
  {
    do
    {
      v7 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(*v4);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x29D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7,
          v9);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  v8 = _Mtx_unlock(v2);
  if ( v8 )
    std::_Throw_C_error(v8);
}
