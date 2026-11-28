/*
 * XREFs of ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18000DD54
 * Callers:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18000DE04 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 * Callees:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800854E0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(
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
  char v11; // di
  int v12; // eax
  __int64 v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *(unsigned int **)(a1 + 8 * v4 + 8);
  if ( (_DWORD)v4 != v8[14] )
    goto LABEL_12;
  while ( 1 )
  {
    v9 = v8[16];
    if ( *v8 == (_DWORD)v9 )
      break;
    v8 = *(unsigned int **)(a1 + 8 * v9 + 8);
  }
  v10 = Microsoft::Diagnostics::CRingBuffer::Read((Microsoft::Diagnostics::CRingBuffer *)v8, a3);
  if ( v10 == -2147020590 )
  {
    v14 = v8[15];
    if ( *v8 == (_DWORD)v14 )
      goto LABEL_12;
    v8 = *(unsigned int **)(a1 + 8 * v14 + 8);
    v10 = Microsoft::Diagnostics::CRingBuffer::Read((Microsoft::Diagnostics::CRingBuffer *)v8, a3);
  }
  if ( v10 >= 0 )
  {
    v11 = 1;
    goto LABEL_8;
  }
  if ( v10 != -2147020590 )
  {
    if ( v10 == -2147020583 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x111,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL,
        -2);
      Microsoft::Diagnostics::CRingBuffer::Clear((Microsoft::Diagnostics::CRingBuffer *)v8);
      Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        *(Microsoft::Diagnostics::CHeartBeat **)(a1 + 120),
        v8[11]);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x11A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v10,
        -2);
    }
  }
LABEL_12:
  v11 = 0;
LABEL_8:
  v12 = _Mtx_unlock(v6);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v11;
}
