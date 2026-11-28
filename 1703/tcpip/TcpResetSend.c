/*
 * XREFs of TcpResetSend @ 0x1C00B80C8
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C00776E8 (InetSendDatagramsAf.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C01268D4 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v9; // rbp
  KSPIN_LOCK *v12; // rbx
  bool v13; // sf
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // rcx
  PVOID v20; // rax
  __int64 v21; // r8
  unsigned __int32 v22; // edx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rbp
  unsigned int v26; // ecx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v28; // [rsp+40h] [rbp-78h]
  __int64 v29; // [rsp+68h] [rbp-50h]
  _WORD v30[8]; // [rsp+80h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = LockArray_high;
  v12 = &TimerTable[51 * LockArray_high];
  if ( a6
    || (v13 = *((_DWORD *)v12 + 97) - 1 < 0, --*((_DWORD *)v12 + 97), !v13)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v12, MicrosecondCount / 0x3E8),
        v13 = *((_DWORD *)v12 + 97) - 1 < 0,
        --*((_DWORD *)v12 + 97),
        !v13) )
  {
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL, 8LL);
    v16 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
      v18 = *(_QWORD *)(v16 + 8);
      v19 = *(_QWORD *)(v18 + 8);
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v20 = *(PVOID *)(v19 + 24);
      else
        v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v21 = (__int64)v20 + *(unsigned int *)(v18 + 16);
      *(_WORD *)v21 = *(_WORD *)(a1 + 2);
      *(_WORD *)(v21 + 2) = *(_WORD *)a1;
      if ( (*(_BYTE *)(a1 + 13) & 0x10) != 0 )
      {
        *(_DWORD *)(v21 + 4) = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(v21 + 8) = *(_DWORD *)(a1 + 8);
        *(_BYTE *)(v21 + 13) = 4;
      }
      else
      {
        *(_DWORD *)(v21 + 4) = 0;
        v22 = _byteswap_ulong(*(_DWORD *)(a1 + 4));
        v23 = *(_BYTE *)(a1 + 13) & 1;
        v24 = (*(unsigned __int8 *)(a1 + 13) >> 1) & 1;
        *(_BYTE *)(v21 + 13) = 20;
        *(_DWORD *)(v21 + 8) = _byteswap_ulong(v23 + v24 + v22);
      }
      *(_BYTE *)(v21 + 12) = 80;
      *(_DWORD *)(v21 + 14) = 0;
      *(_WORD *)(v21 + 18) = 0;
      v25 = v9 << 7;
      ++*(_QWORD *)(*(_QWORD *)(a2 + 128) + v25 + 32);
      ++*(_DWORD *)(*(_QWORD *)(a2 + 128) + v25 + 44);
      v26 = *(unsigned __int8 *)(v21 + 12);
      v30[0] = *(_WORD *)v21;
      v30[1] = *(_WORD *)(v21 + 2);
      return InetSendDatagramsAf(
               a2,
               v16,
               v21,
               v17,
               0LL,
               a3,
               a4,
               a5,
               v28,
               0LL,
               **(_QWORD **)(a3 + 8),
               (__int64)v30,
               4 * (v26 >> 4),
               v29,
               0,
               0);
    }
  }
  return result;
}
