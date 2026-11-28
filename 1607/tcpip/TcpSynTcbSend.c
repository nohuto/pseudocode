/*
 * XREFs of TcpSynTcbSend @ 0x1C011BEB8
 * Callers:
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0129FC4 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C00C3114 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C011B738 (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C011B7A8 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v4; // bp
  unsigned __int8 v6; // r14
  char v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  __int16 v18; // r14
  _QWORD *v19; // rax
  KSPIN_LOCK v20; // rcx
  __int64 v21; // rbp
  __int64 LockArray_high; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+68h] [rbp-40h]
  char v27; // [rsp+B8h] [rbp+10h]

  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[80] << *((_BYTE *)SpinLock + 129));
    v27 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v6 = TcpHeaderSizeForSynSend(
           v27,
           (SpinLock[65] & 0x40) != 0,
           (SpinLock[65] & 0x10) != 0,
           (SpinLock[65] & 0x20) != 0,
           0LL);
    if ( v7 < 0 )
      v4 |= 0x40u;
  }
  else
  {
    v6 = 20;
    v27 = 1;
  }
  v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v6);
  if ( !v12 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8, v10, v11) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
  v13 = *(_QWORD *)(v12 + 8);
  if ( (v4 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
    *(_DWORD *)(v13 + 92) = *(_DWORD *)(v13 + 92) & 0xFFFFFFDC | 2;
  v14 = *(_QWORD *)(v13 + 8);
  if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    v15 = *(PVOID *)(v14 + 24);
  else
    v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
  v16 = (__int64)v15 + *(unsigned int *)(v13 + 16);
  *(_WORD *)v16 = SpinLock[62];
  *(_WORD *)(v16 + 2) = SpinLock[63];
  *(_DWORD *)(v16 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
  *(_DWORD *)(v16 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
  *(_BYTE *)(v16 + 13) = v4 | 0x10;
  *(_DWORD *)(v16 + 14) = 32;
  *(_BYTE *)(v16 + 12) = 4 * (v6 & 0xFC);
  *(_WORD *)(v16 + 18) = 0;
  if ( (v4 & 2) != 0 )
  {
    ++*((_DWORD *)SpinLock + 33);
    if ( v6 == 20 )
    {
      v18 = 0;
    }
    else
    {
      v17 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
      TcpOptionsForSynSend(
        *((_QWORD *)SpinLock + 9),
        v16,
        v27,
        (SpinLock[65] & 0x40) != 0,
        (SpinLock[65] & 0x10) != 0,
        (SpinLock[65] & 0x20) != 0,
        *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
        *((_BYTE *)SpinLock + 158),
        v17,
        *((_DWORD *)SpinLock + 36),
        0LL);
      if ( (SpinLock[65] & 0x20) != 0 )
        *((_DWORD *)SpinLock + 38) = v17;
      v18 = 1;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = (_QWORD *)*((_QWORD *)SpinLock + 11);
  if ( !v19 )
    goto LABEL_27;
  v20 = *((_QWORD *)SpinLock + 9);
  if ( v19[5] != v20 )
  {
    if ( v20 == v19[35] )
    {
      v21 = v19[34];
      goto LABEL_28;
    }
LABEL_27:
    v21 = 0LL;
    goto LABEL_28;
  }
  v21 = v19[32];
LABEL_28:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v23 = *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL);
  if ( *((_BYTE *)SpinLock + 129) )
    ++*(_DWORD *)((LockArray_high << 7) + v23 + 40);
  else
    ++*(_QWORD *)((LockArray_high << 7) + v23 + 32);
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  InetSendDatagramsAf(
    *((_QWORD *)SpinLock + 9),
    v12,
    *((_QWORD *)SpinLock + 10),
    v24,
    v21,
    *((_QWORD *)SpinLock + 10),
    (__int64)(SpinLock + 52),
    *((_DWORD *)SpinLock + 30),
    v25,
    *((_QWORD *)SpinLock + 12),
    **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
    (__int64)(SpinLock + 62),
    4 * (*(unsigned __int8 *)(v16 + 12) >> 4),
    v26,
    v18);
  TcpDereferenceSynTcb((__int64)SpinLock);
}
