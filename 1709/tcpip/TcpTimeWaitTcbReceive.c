/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C009D914
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTimeWaitTcbSend @ 0x1C009D7B0 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C009DB94 (TcpStartTimerTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C012F930 (TcpShutdownTimeWaitTcb.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  char v7; // bp
  __int64 v8; // r13
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // r8

  v7 = 0;
  while ( 1 )
  {
    v8 = *(_QWORD *)(*a3 + 72);
    v9 = *(_BYTE *)(v8 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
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
      v18 = v10 - *(_DWORD *)(a2 + 112);
      if ( (v9 & 0x3D) != 0 )
      {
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
        goto LABEL_10;
      }
      v13 = (KSPIN_LOCK *)(a2 + 56);
      if ( v18 >= 0 )
      {
        KeReleaseSpinLockFromDpcLevel(v13);
        v7 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (v9 & 0x10) != 0 )
      {
        if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 112) - 1 )
        {
          TcpStartTimerTimeWaitTcb(a2, v11, *(unsigned int *)(a1 + 172));
LABEL_18:
          TcpTimeWaitTcbSend(a2);
          goto LABEL_11;
        }
        if ( v10 != *(_DWORD *)(a2 + 112) )
          goto LABEL_18;
      }
      v13 = (KSPIN_LOCK *)(a2 + 56);
    }
    KeReleaseSpinLockFromDpcLevel(v13);
LABEL_10:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
LABEL_11:
    if ( v12 != 2 )
    {
      if ( v12 )
      {
        v15 = *a3;
        LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v14);
        *(_QWORD *)(v15 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v16 = *(_QWORD *)*a3;
    *a3 = v16;
    if ( v16 == a4 )
      goto LABEL_15;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      goto LABEL_15;
    }
  }
  if ( v10 != *(_DWORD *)(a2 + 112) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
    goto LABEL_11;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
  v19 = *a3;
  LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v20);
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_15:
  TcpDereferenceTimeWaitTcb(a2);
  return v7;
}
