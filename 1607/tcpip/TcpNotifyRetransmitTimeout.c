/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x1C00C2740
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     ConvertAfAddressToSockaddr @ 0x1C012DF40 (ConvertAfAddressToSockaddr.c)
 */

double __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 v4; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rsi
  char *v7; // rbx
  __int64 v8; // rcx
  double result; // xmm0_8
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  v3 = *(_QWORD *)(v2 + 800);
  v4 = **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v3 + 40)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x4E706354u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      v7 = (char *)(PoolWithTag + 3);
      v10[1] = v4;
      PoolWithTag[3] = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
      PoolWithTag[4] = v4;
      v8 = *(_QWORD *)(a1 + 16);
      v10[0] = *(_QWORD *)(v8 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 248LL))(v10);
      ConvertAfAddressToSockaddr(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
        **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
        v7 + 16);
      ConvertAfAddressToSockaddr(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
        v7 + 44);
      _InterlockedIncrement((volatile signed __int32 *)v2);
      RoReferenceEx((volatile signed __int32 *)(v2 + 808));
      v6[2] = v7;
      v6[1] = TcpNotifyRetransmitTimeoutAtPassive;
      return NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 816LL, v6);
    }
    else
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 40), 0xFFFFFFFE);
    }
  }
  return result;
}
