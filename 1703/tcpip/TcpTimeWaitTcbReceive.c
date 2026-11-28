/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C007754C
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C00773E8 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00777C4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  char v7; // bp
  __int64 v8; // r13
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // rbx
  __int64 v14; // rcx
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rbx

  v7 = 0;
  while ( 1 )
  {
    v8 = *(_QWORD *)(*a3 + 72);
    v9 = *(_BYTE *)(v8 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v8 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) == 0 )
      goto LABEL_21;
    if ( (v9 & 4) != 0 )
      break;
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 0x3D) != 0 )
      {
        v18 = v10 - *(_DWORD *)(a2 + 112);
        if ( v18 < 0 || v18 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
          TcpResetSend(
            v8,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1);
        }
        v17 = 27LL;
      }
      else
      {
        v16 = (KSPIN_LOCK *)(a2 + 56);
        if ( (int)(v10 - *(_DWORD *)(a2 + 112)) >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel(v16);
          v7 = 1;
          goto LABEL_14;
        }
LABEL_17:
        KeReleaseSpinLockFromDpcLevel(v16);
        v17 = 28LL;
      }
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v17);
      goto LABEL_10;
    }
    if ( (v9 & 0x10) == 0 )
      goto LABEL_16;
    if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 112) - 1 )
    {
      TcpStartTimerTimeWaitTcb(a2, v11, *(unsigned int *)(a1 + 172));
    }
    else if ( v10 == *(_DWORD *)(a2 + 112) )
    {
LABEL_16:
      v16 = (KSPIN_LOCK *)(a2 + 56);
      goto LABEL_17;
    }
    TcpTimeWaitTcbSend(a2);
LABEL_10:
    if ( v12 != 2 )
    {
      if ( v12 )
      {
        v13 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
        *(_QWORD *)(v13 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v14 = *(_QWORD *)*a3;
    *a3 = v14;
    if ( v14 == a4 )
      goto LABEL_14;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      goto LABEL_14;
    }
  }
  if ( v10 != *(_DWORD *)(a2 + 112) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
    goto LABEL_10;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
  v19 = *a3;
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_14:
  TcpDereferenceTimeWaitTcb(a2);
  return v7;
}
