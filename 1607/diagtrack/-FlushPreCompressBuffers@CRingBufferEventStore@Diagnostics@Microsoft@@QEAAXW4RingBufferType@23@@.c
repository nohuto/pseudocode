/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18000D7F4
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18000D898 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083F60 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18000DB70 (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??R?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x180039994 (--R-$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovCon.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x180085058 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x180085354 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  unsigned int *v6; // rsi
  __int64 v7; // rcx
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v8; // rbx
  int v9; // eax
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h]

  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v19 = a1 + 40;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  std::_Check_C_return(v5);
  v6 = *(unsigned int **)(a1 + 8 * v2 + 8);
  v18 = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::CRingBuffer::Write((Microsoft::Diagnostics::CRingBuffer *)v6) == -2147024784 )
  {
    v11 = v18;
    while ( 1 )
    {
      v12 = v6[16];
      if ( *v6 == (_DWORD)v12 )
        break;
      v6 = *(unsigned int **)(a1 + 8 * v12 + 8);
      v13 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData((Microsoft::Diagnostics::CRingBuffer *)v6, v11);
      if ( v13 >= 0 )
        goto LABEL_11;
      if ( v13 != -2147024784 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2EA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v13,
          v16);
LABEL_11:
        if ( v11 )
          std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v14, v11);
        goto LABEL_5;
      }
    }
    if ( (unsigned int)Microsoft::Diagnostics::CRingBufferEventStore::AttemptWriteAndHandleOverflow(
                         a1,
                         v6,
                         0LL,
                         &v18,
                         v2) != -2147024784 )
      goto LABEL_2;
    LOBYTE(v15) = (_DWORD)v2 != 0;
    v8 = v18;
    Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
      *(_QWORD *)(a1 + 120),
      *((unsigned int *)v18 + 16),
      v15);
  }
  else
  {
LABEL_2:
    v8 = v18;
  }
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v7, v8);
LABEL_5:
  v9 = _Mtx_unlock(v4);
  return std::_Check_C_return(v9);
}
