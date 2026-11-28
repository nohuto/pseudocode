/*
 * XREFs of TcpTcbReplayReceive @ 0x1C0137500
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     TcpEnterReceiveDpc @ 0x1C0136A54 (TcpEnterReceiveDpc.c)
 *     TcpExitReceiveDpc @ 0x1C0136AB8 (TcpExitReceiveDpc.c)
 */

char *__fastcall TcpTcbReplayReceive(volatile signed __int32 *SpinLock, _QWORD *a2)
{
  unsigned int LockArray_high; // r15d
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r12
  __int64 v8; // r14
  _QWORD *v9; // rbx
  KSPIN_LOCK v10; // rcx
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[5]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[20]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v21, 0, 0x98uLL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(v5) = 1;
  v7 = TcpEnterReceiveDpc(LockArray_high, v5, v6);
  do
  {
    v8 = a2[1];
    v9 = a2;
    a2 = (_QWORD *)*a2;
    _InterlockedIncrement(SpinLock + 26);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    v21[1] = v9;
    *v9 = 0LL;
    v21[0] = 0LL;
    v10 = *((_QWORD *)SpinLock + 3);
    v21[4] = *(_QWORD *)v10;
    v21[3] = *(_QWORD *)(v10 + 16);
    HIDWORD(v21[2]) = *(_DWORD *)(v10 + 8);
    v11 = *(_QWORD *)(v8 + 8);
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v12 = *(char **)(v11 + 24);
    else
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    v21[9] = &v12[*(unsigned int *)(v8 + 16)];
    v13 = v21[9];
    v21[7] = *(_QWORD *)(v8 + 96);
    LODWORD(v21[6]) = *(_DWORD *)(v8 + 104);
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 104) = 0LL;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v8, 4 * (*(unsigned __int8 *)(v13 + 12) >> 4));
    v14 = *(unsigned __int8 *)(v13 + 12);
    v15 = *((_QWORD *)SpinLock + 2);
    LODWORD(v21[6]) += 4 * (v14 >> 4);
    v19 = v21;
    if ( (SpinLock[29] & 4) != 0 )
    {
      TcpTcbReceive(v15, (__int64)SpinLock, (__int64 *)&v19, 0LL, v7, (__int64)v21);
      v17 = v21[1];
      if ( !v21[1] )
        goto LABEL_9;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
      TcpDiscardReceive(*((_QWORD *)SpinLock + 2), (__int64)v21, 0LL, 1073741862, 0);
      v17 = v21[1];
    }
    LOBYTE(v16) = 1;
    NetioDereferenceNetBufferList(v17, v16);
LABEL_9:
    memset(&v20[1], 0, 0x20uLL);
    v20[0] = *(_QWORD *)(v15 + 40);
    v20[3] = v21[7];
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 240LL))(v20);
  }
  while ( a2 );
  return TcpExitReceiveDpc((PVOID)LockArray_high);
}
