/*
 * XREFs of TcpTcbReplayReceive @ 0x1C0130CF4
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     TcpEnterReceiveDpc @ 0x1C013026C (TcpEnterReceiveDpc.c)
 *     TcpExitReceiveDpc @ 0x1C0130310 (TcpExitReceiveDpc.c)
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
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v19[5]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[20]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v20, 0, 0x98uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpEnterReceiveDpc(LockArray_high, 1);
  do
  {
    v6 = a2[1];
    v7 = a2;
    a2 = (_QWORD *)*a2;
    _InterlockedIncrement(SpinLock + 26);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    v20[1] = v7;
    *v7 = 0LL;
    v20[0] = 0LL;
    v8 = *((_QWORD *)SpinLock + 3);
    v20[4] = *(_QWORD *)v8;
    v20[3] = *(_QWORD *)(v8 + 16);
    HIDWORD(v20[2]) = *(_DWORD *)(v8 + 8);
    v9 = *(_QWORD *)(v6 + 8);
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
      v10 = *(char **)(v9 + 24);
    else
      v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
    v20[9] = &v10[*(unsigned int *)(v6 + 16)];
    v11 = v20[9];
    v20[7] = *(_QWORD *)(v6 + 96);
    LODWORD(v20[6]) = *(_DWORD *)(v6 + 104);
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_QWORD *)(v6 + 104) = 0LL;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v6, 4 * (*(unsigned __int8 *)(v11 + 12) >> 4));
    v12 = *(unsigned __int8 *)(v11 + 12);
    v13 = *((_QWORD *)SpinLock + 2);
    LODWORD(v20[6]) += 4 * (v12 >> 4);
    v18 = v20;
    if ( (SpinLock[29] & 4) != 0 )
    {
      TcpTcbReceive(v13, (__int64)SpinLock, (__int64 *)&v18, 0LL, v5, v20);
      v16 = v20[1];
      if ( !v20[1] )
        goto LABEL_9;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
      TcpDiscardReceive(*((_QWORD *)SpinLock + 2), (__int64)v20, 0LL, 1073741862, 0);
      v16 = v20[1];
    }
    LOBYTE(v14) = 1;
    NetioDereferenceNetBufferList(v16, v14, v15);
LABEL_9:
    memset(&v19[1], 0, 0x20uLL);
    v19[0] = *(_QWORD *)(v13 + 40);
    v19[3] = v20[7];
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 240LL))(v19);
  }
  while ( a2 );
  return TcpExitReceiveDpc((PVOID)LockArray_high);
}
