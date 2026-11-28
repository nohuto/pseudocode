/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180020258 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180020350 (-FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0B70 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     ?GetPreCompressBufferTypes@CRingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x1800218F0 (-GetPreCompressBufferTypes@CRingBuffer@Diagnostics@Microsoft@@QEBA-AV-$vector@W4StorageBufferTyp.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C2C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D2054 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z @ 0x1800D2450 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, unsigned int a2)
{
  __int64 v2; // r12
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  unsigned int *v6; // r15
  char *v7; // rsi
  char *v8; // r14
  Microsoft::Diagnostics::CAsimovConstantEventBuffer *v9; // rbx
  int v10; // eax
  const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  int v16; // [rsp+20h] [rbp-30h]
  void *v17[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  void *Block; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+50h]

  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v21 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *(unsigned int **)(a1 + 8 * v2 + 8);
  Microsoft::Diagnostics::CRingBuffer::GetPreCompressBufferTypes(v6, v17);
  v7 = (char *)v17[0];
  v8 = (char *)v17[1];
  while ( v7 != v8 )
  {
    Block = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::CRingBuffer::Write(v6, 0LL, v7, &Block) == -2147024784 )
    {
      v11 = (const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
      while ( 1 )
      {
        v12 = v6[16];
        if ( *v6 == (_DWORD)v12 )
          break;
        v6 = *(unsigned int **)(a1 + 8 * v12 + 8);
        v13 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData((Microsoft::Diagnostics::CRingBuffer *)v6, v11);
        if ( v13 >= 0 )
        {
          if ( v11 )
          {
            Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(v11);
            operator delete(v11);
          }
          if ( v17[0] )
          {
            std::_Deallocate(v17[0], v18 - (unsigned __int64)v17[0], 1uLL);
            *(_OWORD *)v17 = 0LL;
            v18 = 0LL;
          }
          v15 = _Mtx_unlock(v4);
          if ( v15 )
            std::_Throw_C_error(v15);
          return;
        }
        if ( v13 != -2147024784 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2F2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
            (const char *)(unsigned int)v13,
            v16);
          __debugbreak();
        }
      }
      v16 = v2;
      if ( (unsigned int)Microsoft::Diagnostics::CRingBufferEventStore::AttemptWriteAndHandleOverflow(
                           a1,
                           v6,
                           0LL,
                           &Block) != -2147024784 )
        goto LABEL_6;
      v9 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
      LOBYTE(v14) = (_DWORD)v2 != 0;
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
        *(_QWORD *)(a1 + 120),
        *((unsigned int *)Block + 16),
        *((unsigned int *)Block + 17),
        v14);
    }
    else
    {
LABEL_6:
      v9 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
    }
    if ( v9 )
    {
      Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(v9);
      operator delete(v9);
    }
    ++v7;
  }
  if ( v17[0] )
    std::_Deallocate(v17[0], v18 - (unsigned __int64)v17[0], 1uLL);
  v10 = _Mtx_unlock(v4);
  if ( v10 )
    std::_Throw_C_error(v10);
}
