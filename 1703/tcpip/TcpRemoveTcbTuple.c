/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C00BCAC0
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011DEA0 (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011D434 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  unsigned __int16 v5; // dx
  int v6; // eax
  unsigned __int16 v7; // cx
  __int64 ConnectionTuple; // rsi
  KIRQL v9; // r14
  ADDRESS_FAMILY *v10; // r11
  UCHAR v11; // al
  int v12; // ecx
  int v13; // r8d
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rdi
  _BYTE v19[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v20[28]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v21[28]; // [rsp+84h] [rbp-64h] BYREF
  _QWORD v22[2]; // [rsp+A0h] [rbp-48h] BYREF

  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 744));
  v5 = __ROR2__(*(_WORD *)(a1 + 112), 8);
  v6 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
  v7 = __ROR2__(v6, 8);
  if ( v7 )
  {
    if ( v5 >= v7 )
    {
      LOWORD(v6) = v7 + HIWORD(v6) - 1;
      if ( v5 <= (unsigned __int16)v6 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v21,
          *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v20,
          **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 112));
        ConnectionTuple = TcpFindConnectionTuple(a2, v19, *(_QWORD *)(a1 + 56));
        v9 = KfRaiseIrql(2u);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01E4FD8 & 0x20) != 0 )
        {
          v22[0] = a1;
          v22[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          v11 = SOCKADDR_SIZE(*v10);
          Template_pqbqbqq(
            v12,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v22,
            a1,
            v11,
            v15,
            v13,
            v14,
            0,
            0);
        }
        KeLowerIrql(v9);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v16 >= *(_DWORD *)TcpConnectionTuplePool )
          v16 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        v17 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v16);
        if ( !*(_BYTE *)(v17 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)TcpConnectionTuplePool,
            *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v16));
        ++*(_DWORD *)(v17 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
        {
          LOWORD(v6) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v17 + 32);
          LOWORD(v6) = (*(__int64 (__fastcall **)(__int64, __int64))(v17 + 56))(ConnectionTuple, v17);
        }
      }
    }
  }
  return v6;
}
