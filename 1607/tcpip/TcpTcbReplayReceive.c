/*
 * XREFs of TcpTcbReplayReceive @ 0x1C01329EC
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpEnterReceiveDpc @ 0x1C0131E44 (TcpEnterReceiveDpc.c)
 *     TcpExitReceiveDpc @ 0x1C0131EEC (TcpExitReceiveDpc.c)
 */

char *__fastcall TcpTcbReplayReceive(volatile signed __int32 *SpinLock, _QWORD *a2)
{
  unsigned int LockArray_high; // r15d
  unsigned int *v5; // r12
  __int64 v6; // r14
  _QWORD *v7; // rbx
  KSPIN_LOCK v8; // rcx
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[5]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[20]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v19, 0, 0x98uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpEnterReceiveDpc(LockArray_high, 1);
  do
  {
    v6 = a2[1];
    v7 = a2;
    a2 = (_QWORD *)*a2;
    _InterlockedIncrement(SpinLock + 26);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    v19[1] = v7;
    *v7 = 0LL;
    v19[0] = 0LL;
    v8 = *((_QWORD *)SpinLock + 3);
    v19[4] = *(_QWORD *)v8;
    v19[3] = *(_QWORD *)(v8 + 16);
    HIDWORD(v19[2]) = *(_DWORD *)(v8 + 8);
    v9 = *(_QWORD *)(v6 + 8);
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
      v10 = *(char **)(v9 + 24);
    else
      v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
    v19[9] = &v10[*(unsigned int *)(v6 + 16)];
    v11 = v19[9];
    v19[7] = *(_QWORD *)(v6 + 96);
    LODWORD(v19[6]) = *(_DWORD *)(v6 + 104);
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_QWORD *)(v6 + 104) = 0LL;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v6, 4 * (*(unsigned __int8 *)(v11 + 12) >> 4));
    v12 = *(unsigned __int8 *)(v11 + 12);
    v13 = *((_QWORD *)SpinLock + 2);
    LODWORD(v19[6]) += 4 * (v12 >> 4);
    v17 = v19;
    if ( (SpinLock[29] & 4) != 0 )
    {
      TcpTcbReceive(v13, (__int64)SpinLock, (__int64 *)&v17, 0LL, v5, v19);
      v15 = v19[1];
      if ( !v19[1] )
        goto LABEL_9;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
      TcpDiscardReceive(*((_QWORD *)SpinLock + 2), (__int64)v19, 0LL, 1073741862, 0);
      v15 = v19[1];
    }
    LOBYTE(v14) = 1;
    NetioDereferenceNetBufferList(v15, v14);
LABEL_9:
    memset(&v18[1], 0, 0x20uLL);
    v18[0] = *(_QWORD *)(v13 + 40);
    v18[3] = v19[7];
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 240LL))(v18);
  }
  while ( a2 );
  return TcpExitReceiveDpc((PVOID)LockArray_high);
}
