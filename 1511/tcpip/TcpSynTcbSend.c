/*
 * XREFs of TcpSynTcbSend @ 0x1C0116E9C
 * Callers:
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0122EDC (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0123B9C (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C00B6170 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0116814 (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C0116844 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     InetQueryInterfaceMtuAf @ 0x1C0186354 (InetQueryInterfaceMtuAf.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v4; // bp
  char v6; // r13
  unsigned __int8 v7; // r14
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rcx
  PVOID v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  bool v17; // zf
  __int16 v18; // r14
  _QWORD *v19; // rax
  KSPIN_LOCK v20; // rcx
  __int64 v21; // rbp
  __int64 LockArray_high; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // [rsp+40h] [rbp-78h]
  __int64 v26; // [rsp+68h] [rbp-50h]
  int v27; // [rsp+C8h] [rbp+10h] BYREF
  KIRQL NewIrql; // [rsp+D0h] [rbp+18h]

  NewIrql = a3;
  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[80] << *((_BYTE *)SpinLock + 129));
    v6 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v7 = TcpHeaderSizeForSynSend(v6, (SpinLock[65] & 0x40) != 0, (SpinLock[65] & 0x10) != 0, (SpinLock[65] & 0x20) != 0);
    if ( v8 < 0 )
      v4 |= 0x40u;
  }
  else
  {
    v7 = 20;
    v6 = 1;
  }
  v11 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v7,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  if ( !v11 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 10LL) + *(_QWORD *)(v11 + 16) + 16LL) = 0LL;
  v12 = *(_QWORD *)(v11 + 8);
  if ( (v4 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
    *(_DWORD *)(v12 + 92) = *(_DWORD *)(v12 + 92) & 0xFFFFFFDC | 2;
  v13 = *(_QWORD *)(v12 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    v14 = *(PVOID *)(v13 + 24);
  else
    v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
  v15 = (__int64)v14 + *(unsigned int *)(v12 + 16);
  *(_WORD *)v15 = SpinLock[62];
  *(_WORD *)(v15 + 2) = SpinLock[63];
  *(_DWORD *)(v15 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
  *(_DWORD *)(v15 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
  *(_BYTE *)(v15 + 13) = v4 | 0x10;
  *(_DWORD *)(v15 + 14) = 32;
  *(_BYTE *)(v15 + 12) = 4 * (v7 & 0xFC);
  *(_WORD *)(v15 + 18) = 0;
  if ( (v4 & 2) != 0 )
  {
    ++*((_DWORD *)SpinLock + 33);
    if ( v7 == 20 )
    {
      v18 = 0;
    }
    else
    {
      v16 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
      TcpOptionsForSynSend(
        *((_QWORD *)SpinLock + 9),
        v15,
        v6,
        (SpinLock[65] & 0x40) != 0,
        (SpinLock[65] & 0x10) != 0,
        (SpinLock[65] & 0x20) != 0,
        *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
        *((_BYTE *)SpinLock + 158),
        v16,
        *((_DWORD *)SpinLock + 36));
      v17 = (SpinLock[65] & 0x20) == 0;
      v27 = 0;
      if ( !v17 )
        *((_DWORD *)SpinLock + 38) = v16;
      InetQueryInterfaceMtuAf(*((_QWORD *)SpinLock + 9), *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL), &v27);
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
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  InetSendDatagramsAf(
    *((_QWORD *)SpinLock + 9),
    v11,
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
    4 * (*(unsigned __int8 *)(v15 + 12) >> 4),
    v26,
    v18);
  TcpDereferenceSynTcb((__int64)SpinLock);
}
