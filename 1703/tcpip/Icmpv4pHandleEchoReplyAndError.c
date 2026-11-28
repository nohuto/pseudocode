/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C0184EA0 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppInsertEchoRequest @ 0x1C00BA16C (IppInsertEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00BAEC0 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BAF18 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00BB000 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C00BB038 (IppFindEchoRequestForReply.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(int a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  int v6; // r12d
  int *v7; // rax
  int v8; // r15d
  struct _NET_BUFFER *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rbp
  LARGE_INTEGER v18; // rax
  __int64 v19; // rax
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  KIRQL v22; // r10
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v24[64]; // [rsp+58h] [rbp-40h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+18h]
  char v27; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = *(int **)(a4 + 192);
  v8 = 0;
  v12 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v7 )
    v8 = *v7;
  *(_DWORD *)(v5 + 140) = 0;
  v13 = a5;
  if ( a5 )
    a3 = *(_DWORD *)(a5 + 4);
  NewIrql = KeAcquireSpinLockRaiseToDpc(&qword_1C01D65F8);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C01D6588, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_1C01D65F8, NewIrql);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (unsigned int)&Ipv4Global,
      1,
      a1,
      a2,
      14,
      -1073741250,
      v8,
      *(_QWORD *)(a4 + 24),
      **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
    return;
  }
  IppRemoveEchoRequest(EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
  KeAcquireSpinLockAtDpcLevel(&qword_1C01D6608);
  RtlCleanupTimerWheelEntry(qword_1C01D6600, v16 + 32, &v27);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01D6608);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01D65F8);
  v17 = *(_QWORD *)(a4 + 272);
  NetioAdvanceNetBuffer(v12, 8u);
  *(_DWORD *)(a4 + 48) += 8;
  if ( v13
    || *(unsigned int *)(v16 + 164) >= (unsigned __int64)(v12->DataLength
                                                        + *(_DWORD *)(v16 + 184)
                                                        + (unsigned __int8)(4 * (*(_BYTE *)v17 & 0xF)))
                                     - 20 )
  {
    *(_DWORD *)(v16 + 148) = *(_DWORD *)(v17 + 12);
    v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 8);
    *(_BYTE *)(v16 + 141) = *(_BYTE *)(v17 + 1) >> 2;
    *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (4 * (*(_WORD *)(v17 + 6) >> 5))) & 4;
    *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (2 * (*(_WORD *)(v17 + 6) >> 6))) & 2;
    if ( v13 )
    {
      *(_DWORD *)(v16 + 136) = 0;
      *(_BYTE *)(v16 + 153) = 0;
    }
    else
    {
      *(_DWORD *)(v16 + 136) = v12->DataLength;
      *(_BYTE *)(v16 + 153) = 4 * (*(_BYTE *)v17 & 0xF) - 20;
    }
    *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
    if ( v13 )
    {
      v6 = -1073741823;
      *(_DWORD *)(v16 + 128) = a1;
      *(_DWORD *)(v16 + 124) = 1;
      *(_DWORD *)(v16 + 132) = a2;
    }
    else
    {
      *(_DWORD *)(v16 + 124) = 0;
    }
    if ( v13 )
      goto LABEL_17;
    v19 = *(unsigned int *)(v16 + 136);
    if ( (_DWORD)v19 )
    {
      RtlCopyMdlToMdl(
        v12->Link.Region,
        v12->CurrentMdlOffset,
        *(_QWORD *)(v16 + 72),
        *(unsigned int *)(v16 + 184),
        v19,
        v24);
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v16 + 153) )
    {
LABEL_15:
      v20 = *(_BYTE *)(v16 + 153);
      if ( v20 )
        RtlCopyBufferToMdl(
          v17 + 20,
          *(_QWORD *)(v16 + 72),
          (unsigned int)(*(_DWORD *)(v16 + 136) + *(_DWORD *)(v16 + 184)),
          v20,
          v24);
    }
  }
  else
  {
    v6 = -1073741789;
    LogEtwIcmpDrop(
      (unsigned int)&Ipv4Global,
      1,
      a1,
      a2,
      15,
      -1073741789,
      v8,
      *(_QWORD *)(a4 + 24),
      **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
  }
LABEL_17:
  MmUnlockPages(*(PMDL *)(v16 + 72));
  IoFreeMdl(*(PMDL *)(v16 + 72));
  *(_QWORD *)(v16 + 72) = 0LL;
  *(_DWORD *)(v16 + 120) = v6;
  *(_DWORD *)(v16 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
  {
    _InterlockedIncrement(dword_1C01D6618);
    KeReleaseSpinLock((PKSPIN_LOCK)v16, NewIrql);
    KeAcquireSpinLockRaiseToDpc(&qword_1C01D65F8);
    IppInsertEchoRequest((__int64)&unk_1C01D6588, v21, v16);
    KeReleaseSpinLock(&qword_1C01D65F8, v22);
  }
  else
  {
    *(_DWORD *)(v16 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v16, NewIrql);
    IppDereferenceEchoRequest((PVOID)v16);
  }
}
