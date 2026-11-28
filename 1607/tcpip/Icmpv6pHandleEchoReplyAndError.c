/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C0185C10 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferenceEchoRequest @ 0x1C01746DC (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C017490C (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C0174B1C (IppRemoveEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     IppInsertEchoRequest @ 0x1C017D704 (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C017F9A0 (IppFindEchoRequestForReply.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  int v6; // r15d
  int *v7; // rax
  int v8; // r12d
  struct _NET_BUFFER *v11; // rsi
  char v12; // bp
  KIRQL v13; // r13
  __int64 v14; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // r14
  LARGE_INTEGER v18; // rax
  __int64 v19; // rdx
  KIRQL v20; // r10
  _BYTE v21[88]; // [rsp+50h] [rbp-58h] BYREF
  char v24; // [rsp+C0h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = *(int **)(a4 + 192);
  LOBYTE(v8) = 0;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v7 )
    v8 = *v7;
  *(_DWORD *)(v5 + 140) = 0;
  if ( a5 )
  {
    a3 = *(_DWORD *)(a5 + 4);
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01C6820);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64 **)&unk_1C01C67B0, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = (__int64)EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest((__int64)EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01C6830);
    RtlCleanupTimerWheelEntry(qword_1C01C6828, v16 + 32, &v24);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01C6830);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01C6820);
    v17 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v12 && *(_DWORD *)(v16 + 172) < v11->DataLength + *(_DWORD *)(v16 + 192) )
    {
      v6 = -1073741789;
      LogEtwIcmpDrop(
        (__int64)&Ipv6Global,
        1,
        a1,
        a2,
        15,
        35,
        v8,
        *(int **)(a4 + 24),
        **(int ***)(*(_QWORD *)(a4 + 208) + 16LL));
    }
    else
    {
      *(_OWORD *)(v16 + 148) = *(_OWORD *)(v17 + 8);
      *(_DWORD *)(v16 + 164) = *(_DWORD *)(a4 + 264);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 7);
      *(_BYTE *)(v16 + 141) = 16 * *(_BYTE *)v17 + ((*(_DWORD *)v17 >> 12) & 0xC);
      *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
      if ( v12 )
        *(_DWORD *)(v16 + 136) = v11->DataLength;
      else
        *(_DWORD *)(v16 + 136) = 0;
      if ( v12 )
      {
        if ( v11->DataLength )
          RtlCopyMdlToMdl(
            v11->Link.Region,
            v11->CurrentMdlOffset,
            *(_QWORD *)(v16 + 72),
            *(unsigned int *)(v16 + 192),
            *(unsigned int *)(v16 + 136),
            v21);
      }
      else
      {
        v6 = -1073741823;
        *(_DWORD *)(v16 + 128) = a1;
        *(_DWORD *)(v16 + 132) = a2;
        *(_DWORD *)(v16 + 124) = 1;
      }
    }
    MmUnlockPages(*(PMDL *)(v16 + 72));
    IoFreeMdl(*(PMDL *)(v16 + 72));
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 120) = v6;
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
    {
      _InterlockedIncrement(dword_1C01C6840);
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&qword_1C01C6820);
      IppInsertEchoRequest((__int64)&unk_1C01C67B0, v19, v16);
      KeReleaseSpinLock(&qword_1C01C6820, v20);
    }
    else
    {
      *(_DWORD *)(v16 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      IppDereferenceEchoRequest((PVOID)v16);
    }
  }
  else
  {
    KeReleaseSpinLock(&qword_1C01C6820, v13);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (__int64)&Ipv6Global,
      1,
      a1,
      a2,
      14,
      62,
      v8,
      *(int **)(a4 + 24),
      **(int ***)(*(_QWORD *)(a4 + 208) + 16LL));
  }
}
