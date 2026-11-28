/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C008124C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C01780B0 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppInsertEchoRequest @ 0x1C0081040 (IppInsertEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C0081458 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C00814AC (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C0081590 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C00815C0 (IppFindEchoRequestForReply.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(int a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  int v6; // r12d
  __int64 v7; // rax
  struct _NET_BUFFER *v11; // rdi
  char v12; // bp
  KIRQL v13; // r14
  __int64 v14; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  LARGE_INTEGER v18; // rax
  __int64 v19; // rdx
  KIRQL v20; // r10
  _BYTE v21[72]; // [rsp+30h] [rbp-48h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = a5;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  if ( v7 )
  {
    a3 = *(_DWORD *)(v7 + 4);
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01B5748);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C01B56D8, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest(EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01B5758);
    RtlCleanupTimerWheelEntry(qword_1C01B5750, v16 + 32, &v23);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01B5758);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01B5748);
    v17 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v12 && *(_DWORD *)(v16 + 172) < v11->DataLength + *(_DWORD *)(v16 + 192) )
    {
      v6 = -1073741789;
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
        *(_DWORD *)(v16 + 124) = 1;
        *(_DWORD *)(v16 + 132) = a2;
      }
    }
    MmUnlockPages(*(PMDL *)(v16 + 72));
    IoFreeMdl(*(PMDL *)(v16 + 72));
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 120) = v6;
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
    {
      _InterlockedIncrement(dword_1C01B5768);
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&qword_1C01B5748);
      IppInsertEchoRequest((__int64)&unk_1C01B56D8, v19, v16);
      KeReleaseSpinLock(&qword_1C01B5748, v20);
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
    KeReleaseSpinLock(&qword_1C01B5748, v13);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
  }
}
