/*
 * XREFs of ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8
 * Callers:
 *     ??1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800382BC (--1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038E18 (-FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180039080 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC (-AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@2.c)
 *     ?GetPreCompressBufferTypes@RingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x180039700 (-GetPreCompressBufferTypes@RingBuffer@Diagnostics@Microsoft@@QEBA-AV-$vector@W4StorageBufferType.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 *     ?WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z @ 0x1800426AC (-WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z @ 0x18015CC30 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers(__int64 a1, unsigned int a2)
{
  __int64 v2; // r12
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  unsigned int *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r13
  const struct Microsoft::Diagnostics::AsimovConstantEventBuffer *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r9
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v13; // rbx
  int v14; // eax
  int v15; // eax
  _QWORD v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  void *Block; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+50h]

  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v19 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *(unsigned int **)(a1 + 8 * v2 + 8);
  Microsoft::Diagnostics::RingBuffer::GetPreCompressBufferTypes(v6, v16);
  v7 = v16[0];
  v8 = v16[1];
  while ( v7 != v8 )
  {
    Block = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::RingBuffer::Write((Microsoft::Diagnostics::RingBuffer *)v6) == -2147024784 )
    {
      v9 = (const struct Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
      while ( 1 )
      {
        v10 = v6[16];
        if ( *v6 == (_DWORD)v10 )
          break;
        v6 = *(unsigned int **)(a1 + 8 * v10 + 8);
        v11 = Microsoft::Diagnostics::RingBuffer::WriteOverflowData((Microsoft::Diagnostics::RingBuffer *)v6, v9);
        if ( v11 >= 0 )
          goto LABEL_17;
        if ( v11 != -2147024784 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
            (const char *)(unsigned int)v11);
LABEL_17:
          if ( v9 )
          {
            Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(v9);
            operator delete(v9);
          }
          std::vector<enum StorageBufferType>::_Tidy(v16);
          v14 = _Mtx_unlock(v4);
          if ( v14 )
            std::_Throw_C_error(v14);
          return;
        }
      }
      if ( (unsigned int)Microsoft::Diagnostics::RingBufferEventStore::AttemptWriteAndHandleOverflow(
                           a1,
                           (Microsoft::Diagnostics::RingBuffer *)v6,
                           0LL,
                           (const struct Microsoft::Diagnostics::AsimovConstantEventBuffer **)&Block,
                           v2) != -2147024784 )
        goto LABEL_13;
      v13 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
      LOBYTE(v12) = (_DWORD)v2 != 0;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(
        *(_QWORD *)(a1 + 120),
        *((unsigned int *)Block + 16),
        *((unsigned int *)Block + 17),
        v12);
    }
    else
    {
LABEL_13:
      v13 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
    }
    if ( v13 )
    {
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(v13);
      operator delete(v13);
    }
    ++v7;
  }
  std::vector<enum StorageBufferType>::_Tidy(v16);
  v15 = _Mtx_unlock(v4);
  if ( v15 )
    std::_Throw_C_error(v15);
}
