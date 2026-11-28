/*
 * XREFs of ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800D0E88
 * Callers:
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 * Callees:
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRingBufferPriority@CRingBuffer@Diagnostics@Microsoft@@QEBA?AW4RingBufferPriority@23@XZ @ 0x1800D191C (-GetRingBufferPriority@CRingBuffer@Diagnostics@Microsoft@@QEBA-AW4RingBufferPriority@23@XZ.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D2568 (-IncreaseEnteringCriticalOverflowDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetRingBufferTypeAvailableForOverflow(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int RingBufferPriority; // edi
  _QWORD *v4; // r11
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // r10d
  __int64 v10; // r11
  Microsoft::Diagnostics::CRingBuffer *v11; // rbx
  char v12; // al
  __int64 v13; // r9
  char v14; // r8
  __int64 v15; // rax
  int v16; // edx
  Microsoft::Diagnostics::CRingBuffer *i; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  int v21; // eax
  unsigned int v22; // edx

  RingBufferPriority = 4;
  v4 = (_QWORD *)(a1 + 8);
  v6 = 32;
  do
  {
    if ( (char)Microsoft::Diagnostics::CRingBuffer::GetRingBufferPriority(*v4) < RingBufferPriority )
    {
      RingBufferPriority = (char)Microsoft::Diagnostics::CRingBuffer::GetRingBufferPriority(v7);
      v6 = v9;
    }
    v4 = (_QWORD *)(v10 + 8);
  }
  while ( v9 + 1 < 4 );
  v11 = *(Microsoft::Diagnostics::CRingBuffer **)(v8 + 8LL * v6 + 8);
  v12 = Microsoft::Diagnostics::CRingBuffer::GetRingBufferPriority(v11);
  if ( v12 >= v14 )
    return 0;
  if ( *(_DWORD *)v11 == *((_DWORD *)v11 + 16) )
  {
    *a3 = *(_DWORD *)v11;
    v15 = *((int *)v11 + 15);
    if ( *(_DWORD *)v11 != (_DWORD)v15 )
      *(_DWORD *)(*(_QWORD *)(v13 + 8 * v15 + 8) + 64LL) = **(_DWORD **)(v13 + 8 * v15 + 8);
    v16 = *(_DWORD *)v11;
    *((_DWORD *)v11 + 16) = *(_DWORD *)v11;
    *((_DWORD *)v11 + 15) = v16;
    *((_DWORD *)v11 + 14) = v16;
    Microsoft::Diagnostics::CHeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::CHeartBeat **)(v13 + 120),
      *((_DWORD *)v11 + 10));
    Microsoft::Diagnostics::CRingBuffer::Clear(v11);
  }
  else
  {
    for ( i = v11; ; i = *(Microsoft::Diagnostics::CRingBuffer **)(v13 + 8 * v19 + 8) )
    {
      v19 = *((unsigned int *)i + 16);
      if ( *(_DWORD *)i == (_DWORD)v19 )
        break;
    }
    v20 = *(_DWORD **)(v13 + 8LL * *((int *)i + 15) + 8);
    v20[16] = *v20;
    v21 = *(_DWORD *)v11;
    v22 = *((_DWORD *)v11 + 10);
    *((_DWORD *)v11 + 16) = *(_DWORD *)v11;
    *((_DWORD *)v11 + 15) = v21;
    *((_DWORD *)v11 + 14) = v21;
    Microsoft::Diagnostics::CHeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::CHeartBeat **)(v13 + 120),
      v22);
    Microsoft::Diagnostics::CRingBuffer::Clear(v11);
    *a3 = *(_DWORD *)v11;
  }
  return 1;
}
