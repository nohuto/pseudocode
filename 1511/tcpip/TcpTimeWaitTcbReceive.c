/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00B5FEC
 * Callers:
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C005C12C (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpTimeWaitTcbSend @ 0x1C00B5E94 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C00B623C (TcpLogPacketDiscard.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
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
        v18 = v10 - *(_DWORD *)(a2 + 108);
        if ( v18 < 0 || v18 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
          TcpResetSend(
            v8,
            (_QWORD *)a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1);
        }
        v14 = 27LL;
        goto LABEL_11;
      }
      v13 = (KSPIN_LOCK *)(a2 + 56);
      if ( (int)(v10 - *(_DWORD *)(a2 + 108)) >= 0 )
      {
        KeReleaseSpinLockFromDpcLevel(v13);
        v7 = 1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( (v9 & 0x10) != 0 )
      {
        if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 108) - 1 )
        {
          TcpStartTimerTimeWaitTcb(a2, v11, *(_DWORD *)(a1 + 172));
LABEL_18:
          TcpTimeWaitTcbSend(a2);
          goto LABEL_12;
        }
        if ( v10 != *(_DWORD *)(a2 + 108) )
          goto LABEL_18;
      }
      v13 = (KSPIN_LOCK *)(a2 + 56);
    }
    KeReleaseSpinLockFromDpcLevel(v13);
    v14 = 28LL;
LABEL_11:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v14);
LABEL_12:
    if ( v12 != 2 )
    {
      if ( v12 )
      {
        v15 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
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
      goto LABEL_16;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      goto LABEL_16;
    }
  }
  if ( v10 != *(_DWORD *)(a2 + 108) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
    goto LABEL_12;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
  v19 = *a3;
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_16:
  TcpDereferenceTimeWaitTcb(a2);
  return v7;
}
