/*
 * XREFs of ?DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x180038A9C
 * Callers:
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180057E8C (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18004046C (-Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015CF38 (-IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::DeleteData(
        Microsoft::Diagnostics::HeartBeat **this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::RingBufferEventStore *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::RingBufferEventStore *v6; // rax
  int v7; // eax
  int v8; // esi
  __int64 v9; // rdx
  Microsoft::Diagnostics::HeartBeat *v10; // rcx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::RingBufferEventStore *)(this + 5);
  v5 = _Mtx_lock((_Mtx_t)(this + 5));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    &xmmword_18026E8A8,
    2LL,
    0LL,
    *((unsigned int *)a2 + 22),
    *((unsigned int *)a2 + 23));
  v6 = (Microsoft::Diagnostics::RingBufferEventStore *)(this + 1);
  if ( this + 1 != (Microsoft::Diagnostics::HeartBeat **)v4 )
  {
    do
    {
      if ( *(_QWORD *)v6 == *(_QWORD *)a2 )
        break;
      v6 = (Microsoft::Diagnostics::RingBufferEventStore *)((char *)v6 + 8);
    }
    while ( v6 != v4 );
    if ( v6 != v4 )
    {
      v7 = Microsoft::Diagnostics::RingBuffer::Erase(*(Microsoft::Diagnostics::RingBuffer **)a2, *((_DWORD *)a2 + 22));
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          564LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7);
      if ( v8 == -2147020583 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          569LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x800710D9LL);
        Microsoft::Diagnostics::RingBuffer::Clear(*(Microsoft::Diagnostics::RingBuffer **)a2);
        Microsoft::Diagnostics::HeartBeat::IncreaseResetEventSubStoreCounter(
          this[15],
          *(_DWORD *)(*(_QWORD *)a2 + 44LL));
      }
      else if ( v8 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          577LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v8);
      }
      v9 = *(int *)(*(_QWORD *)a2 + 64LL);
      if ( **(_DWORD **)a2 != (_DWORD)v9
        && (double)*(int *)(*(_QWORD *)a2 + 40LL) * 100.0 / (double)*(int *)(*(_QWORD *)a2 + 44LL) < 80.0 )
      {
        v10 = this[v9 + 1];
        v11 = *(_DWORD *)v10;
        *((_DWORD *)v10 + 16) = *(_DWORD *)v10;
        *((_DWORD *)v10 + 15) = v11;
        *((_DWORD *)v10 + 14) = v11;
        *(_DWORD *)(*(_QWORD *)a2 + 64LL) = **(_DWORD **)a2;
      }
      (*((void (__fastcall **)(Microsoft::Diagnostics::HeartBeat **))*this + 1))(this);
    }
  }
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
}
