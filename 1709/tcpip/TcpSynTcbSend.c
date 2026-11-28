/*
 * XREFs of TcpSynTcbSend @ 0x1C0121730
 * Callers:
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C012EFBC (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C009DAB8 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0120F38 (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C012108C (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C01215F0 (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v4; // bp
  unsigned __int8 v6; // r14
  char v7; // dl
  char v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rcx
  PVOID v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rbp
  __int16 v16; // r14
  _QWORD *v17; // rax
  KSPIN_LOCK v18; // rcx
  __int64 v19; // rbp
  __int64 LockArray_high; // rdx
  __int64 v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-40h]
  char v24; // [rsp+B8h] [rbp+10h]

  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[82] << *((_BYTE *)SpinLock + 129));
    v24 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v6 = TcpHeaderSizeForSynSend(
           v24,
           (SpinLock[65] & 0x40) != 0,
           (SpinLock[65] & 0x10) != 0,
           (SpinLock[65] & 0x20) != 0,
           0LL);
    v7 = v4 | 0x40;
    if ( v8 >= 0 )
      v7 = v4;
    v4 = v7;
  }
  else
  {
    v6 = 20;
    v24 = 1;
  }
  v10 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v6,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  if ( !v10 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 10LL) + *(_QWORD *)(v10 + 16) + 16LL) = 0LL;
  v11 = *(_QWORD *)(v10 + 8);
  if ( (v4 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
    *(_DWORD *)(v11 + 92) = *(_DWORD *)(v11 + 92) & 0xFFFFFFDC | 2;
  v12 = *(_QWORD *)(v11 + 8);
  if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    v13 = *(PVOID *)(v12 + 24);
  else
    v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
  v14 = (__int64)v13 + *(unsigned int *)(v11 + 16);
  *(_WORD *)v14 = SpinLock[62];
  *(_WORD *)(v14 + 2) = SpinLock[63];
  *(_DWORD *)(v14 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
  *(_DWORD *)(v14 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
  *(_BYTE *)(v14 + 13) = v4 | 0x10;
  *(_DWORD *)(v14 + 14) = 32;
  *(_BYTE *)(v14 + 12) = 4 * (v6 & 0xFC);
  *(_WORD *)(v14 + 18) = 0;
  if ( (v4 & 2) != 0 )
  {
    ++*((_DWORD *)SpinLock + 33);
    if ( v6 == 20 )
    {
      v16 = 0;
    }
    else
    {
      v15 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
      TcpOptionsForSynSend(
        *((_QWORD *)SpinLock + 9),
        v14,
        v24,
        (SpinLock[65] & 0x40) != 0,
        (SpinLock[65] & 0x10) != 0,
        (SpinLock[65] & 0x20) != 0,
        *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
        *((_BYTE *)SpinLock + 162),
        v15,
        *((_DWORD *)SpinLock + 36),
        0LL);
      if ( (SpinLock[65] & 0x20) != 0 )
        *((_DWORD *)SpinLock + 38) = v15;
      v16 = 1;
    }
  }
  else
  {
    v16 = 0;
  }
  v17 = (_QWORD *)*((_QWORD *)SpinLock + 11);
  if ( !v17 )
    goto LABEL_28;
  v18 = *((_QWORD *)SpinLock + 9);
  if ( v17[5] != v18 )
  {
    if ( v18 == v17[35] )
    {
      v19 = v17[34];
      goto LABEL_29;
    }
LABEL_28:
    v19 = 0LL;
    goto LABEL_29;
  }
  v19 = v17[32];
LABEL_29:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL);
  if ( *((_BYTE *)SpinLock + 129) )
    ++*(_DWORD *)((LockArray_high << 7) + v21 + 40);
  else
    ++*(_QWORD *)((LockArray_high << 7) + v21 + 32);
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  InetSendDatagramsAf(
    *((_QWORD *)SpinLock + 9),
    v10,
    (__int64)(SpinLock + 52),
    *((_QWORD *)SpinLock + 10),
    v19,
    *((_QWORD *)SpinLock + 10),
    (__int64)(SpinLock + 52),
    *((_DWORD *)SpinLock + 30),
    v22,
    *((_QWORD *)SpinLock + 12),
    **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
    (__int64)(SpinLock + 62),
    4 * (*(unsigned __int8 *)(v14 + 12) >> 4),
    v23,
    v16,
    *((_DWORD *)SpinLock + 39));
  TcpDereferenceSynTcb((__int64)SpinLock);
}
