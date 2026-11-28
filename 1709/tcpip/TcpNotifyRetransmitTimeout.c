/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x1C0132900
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     ConvertAfAddressToSockaddr @ 0x1C01327E4 (ConvertAfAddressToSockaddr.c)
 */

char __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 v4; // r14
  char result; // al
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rsi
  char *v8; // rbx
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  v3 = *(_QWORD *)(v2 + 800);
  v4 = **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL);
  result = RoReferenceEx((volatile signed __int32 *)(v3 + 40));
  if ( result )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x4E706354u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      v8 = (char *)(PoolWithTag + 3);
      v10[1] = v4;
      PoolWithTag[3] = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
      PoolWithTag[4] = v4;
      v9 = *(_QWORD *)(a1 + 16);
      v10[0] = *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 248LL))(v10);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 24) + 16LL),
        (__int64)(v8 + 16));
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 24) + 16LL),
        (__int64)(v8 + 44));
      _InterlockedIncrement((volatile signed __int32 *)v2);
      RoReferenceEx((volatile signed __int32 *)(v2 + 808));
      v7[2] = v8;
      v7[1] = TcpNotifyRetransmitTimeoutAtPassive;
      return NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 816LL, v7);
    }
    else
    {
      return _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 40), 0xFFFFFFFE);
    }
  }
  return result;
}
