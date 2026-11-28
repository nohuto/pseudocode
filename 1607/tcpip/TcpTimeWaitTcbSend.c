/*
 * XREFs of TcpTimeWaitTcbSend @ 0x1C00C2FBC
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     InetSendDatagramsAf @ 0x1C00C3114 (InetSendDatagramsAf.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // rbx
  unsigned int v11; // eax
  unsigned __int64 v12; // rdx
  int v13; // r9d

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2, v5, v6) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    v7 = *(_QWORD *)(v4 + 8);
    v8 = *(_QWORD *)(v7 + 8);
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v9 = *(char **)(v8 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
    v10 = &v9[*(unsigned int *)(v7 + 16)];
    *(_WORD *)v10 = *(_WORD *)(a1 + 74);
    *((_WORD *)v10 + 1) = *(_WORD *)(a1 + 76);
    *((_DWORD *)v10 + 1) = _byteswap_ulong(*(_DWORD *)(a1 + 112));
    v11 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)(v10 + 12) = 4176LL;
    *((_DWORD *)v10 + 2) = _byteswap_ulong(v11);
    v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 32);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v4,
      *(_QWORD *)(a1 + 80),
      v13,
      0LL,
      *(_QWORD *)(a1 + 80),
      a1 + 88,
      *(_DWORD *)(a1 + 104));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
