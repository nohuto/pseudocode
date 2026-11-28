/*
 * XREFs of ?FlushToFile@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x180039228
 * Callers:
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800580D4 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl__lambda_6fd938d7db490e271811c1df312aebde__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005A920 (std--_Func_impl__lambda_6fd938d7db490e271811c1df312aebde__std--allocator_int__long__ea_18005A920.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800408A4 (-FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::FlushToFile(
        Microsoft::Diagnostics::RingBufferEventStore *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  Microsoft::Diagnostics::RingBuffer **v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbp
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40);
  v3 = _Mtx_lock((Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_18026E8A8, 5LL, 0LL, 0LL, 0LL);
  v4 = (Microsoft::Diagnostics::RingBuffer **)((char *)this + 8);
  v5 = 0LL;
  v6 = v4 + 4 >= v4 ? 4 : 0;
  if ( v4 < v4 + 4 )
  {
    do
    {
      v7 = Microsoft::Diagnostics::RingBuffer::FlushHeaderAndData(*v4);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          658LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7);
      ++v4;
      ++v5;
    }
    while ( v5 != v6 );
  }
  v8 = _Mtx_unlock(v2);
  if ( v8 )
    std::_Throw_C_error(v8);
}
