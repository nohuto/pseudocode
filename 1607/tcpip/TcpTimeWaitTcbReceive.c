/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C0001990
 * Callers:
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     TcpResetSend @ 0x1C00BAA98 (TcpResetSend.c)
 *     TcpTimeWaitTcbSend @ 0x1C00C2FBC (TcpTimeWaitTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00C32F8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpLogPacketDiscard @ 0x1C0132350 (TcpLogPacketDiscard.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, _QWORD **a3, _QWORD *a4)
{
  char v7; // bp
  __int64 v8; // r13
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD **v17; // rbx
  __int64 v18; // r8
  int v19; // ebx
  __int64 v20; // r8
  KSPIN_LOCK *v21; // rcx

  v7 = 0;
  do
  {
    v8 = (*a3)[9];
    v9 = *(_BYTE *)(v8 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 4));
    v12 = InetInspectReceiveTcpDatagram(0, 0LL, (int)*a3, 0, 4 * (*(unsigned __int8 *)(v8 + 12) >> 4), 0LL);
    if ( (v12 & 0xFFFFFFFD) == 0 )
      goto LABEL_17;
    if ( (v9 & 4) != 0 )
    {
      if ( v10 == *(_DWORD *)(a2 + 108) )
      {
        TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
        v17 = (_QWORD **)*a3;
        LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay((*a3)[1], (*a3)[1], v18);
        v17[1] = 0LL;
        *a3 = (_QWORD *)**a3;
        goto LABEL_14;
      }
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_17:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      goto LABEL_10;
    }
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 0x3D) != 0 )
      {
        v19 = v10 - *(_DWORD *)(a2 + 108);
        if ( v19 < 0 || v19 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
          TcpResetSend(v8, a1, (*a3)[4], (*a3)[3], *((_DWORD *)*a3 + 5), (*a3)[2] & 1);
        }
        v20 = 27LL;
        goto LABEL_30;
      }
      v21 = (KSPIN_LOCK *)(a2 + 56);
      if ( (int)(v10 - *(_DWORD *)(a2 + 108)) >= 0 )
      {
        KeReleaseSpinLockFromDpcLevel(v21);
        v7 = 1;
        goto LABEL_14;
      }
    }
    else
    {
      if ( (v9 & 0x10) != 0 )
      {
        if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 108) - 1 )
        {
          TcpStartTimerTimeWaitTcb(a2, v11, *(unsigned int *)(a1 + 172));
LABEL_9:
          TcpTimeWaitTcbSend(a2);
          goto LABEL_10;
        }
        if ( v10 != *(_DWORD *)(a2 + 108) )
          goto LABEL_9;
      }
      v21 = (KSPIN_LOCK *)(a2 + 56);
    }
    KeReleaseSpinLockFromDpcLevel(v21);
    v20 = 28LL;
LABEL_30:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v20);
LABEL_10:
    if ( v12 != 2 )
    {
      if ( v12 )
      {
        v14 = *a3;
        LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay((*a3)[1], (*a3)[1], v13);
        v14[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, (unsigned int)*a3, **a3, 0, 0);
      }
    }
    v15 = (_QWORD *)**a3;
    *a3 = v15;
    if ( v15 == a4 )
      goto LABEL_14;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
  }
  while ( *(_BYTE *)(a2 + 69) );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
LABEL_14:
  TcpDereferenceTimeWaitTcb(a2);
  return v7;
}
