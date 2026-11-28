/*
 * XREFs of ?GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18003943C
 * Callers:
 *     ?GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x1800392F4 (-GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadRe.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98 (-Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015CF38 (-IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::RingBufferEventStore::GetDataByRingBufferType(
        __int64 a1,
        unsigned int a2,
        struct Microsoft::Diagnostics::ReadResult *a3)
{
  __int64 v4; // rbp
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  unsigned int *v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  char v12; // di
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(unsigned int **)(a1 + 8 * v4 + 8);
  if ( (_DWORD)v4 != v8[14] )
    goto LABEL_15;
  while ( 1 )
  {
    v9 = v8[16];
    if ( *v8 == (_DWORD)v9 )
      break;
    v8 = *(unsigned int **)(a1 + 8 * v9 + 8);
  }
  v10 = Microsoft::Diagnostics::RingBuffer::Read((Microsoft::Diagnostics::RingBuffer *)v8, a3);
  if ( v10 == -2147020590 )
  {
    v11 = v8[15];
    if ( *v8 == (_DWORD)v11 )
      goto LABEL_15;
    v8 = *(unsigned int **)(a1 + 8 * v11 + 8);
    v10 = Microsoft::Diagnostics::RingBuffer::Read((Microsoft::Diagnostics::RingBuffer *)v8, a3);
  }
  if ( v10 >= 0 )
  {
    v12 = 1;
    goto LABEL_16;
  }
  if ( v10 != -2147020590 )
  {
    if ( v10 == -2147020583 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        259LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL);
      Microsoft::Diagnostics::RingBuffer::Clear((Microsoft::Diagnostics::RingBuffer *)v8);
      Microsoft::Diagnostics::HeartBeat::IncreaseResetEventSubStoreCounter(
        *(Microsoft::Diagnostics::HeartBeat **)(a1 + 120),
        v8[11]);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        268LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v10);
    }
  }
LABEL_15:
  v12 = 0;
LABEL_16:
  v13 = _Mtx_unlock(v6);
  if ( v13 )
    std::_Throw_C_error(v13);
  return v12;
}
