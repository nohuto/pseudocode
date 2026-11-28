/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C00A9BEC
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C01248F8 (TcpFindConnectionTuple.c)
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
  int v12; // r8d
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdi
  _BYTE v21[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v22[28]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v23[28]; // [rsp+84h] [rbp-64h] BYREF
  _QWORD v24[2]; // [rsp+A0h] [rbp-48h] BYREF

  CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 744));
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
          (__int64)v23,
          *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)v22,
          **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 112));
        ConnectionTuple = TcpFindConnectionTuple(a2, v21, *(_QWORD *)(a1 + 56));
        v9 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01F6F38 & 0x20) != 0 )
        {
          v24[0] = a1;
          v24[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          v11 = SOCKADDR_SIZE(*v10);
          McTemplateK0pqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v24,
            a1,
            v11,
            v14,
            v12,
            v13,
            0,
            0);
        }
        KeLowerIrql(v9);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v16 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v15 < *(_DWORD *)TcpConnectionTuplePool )
          v16 = v15;
        v17 = v16;
        v18 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v19 = *(_QWORD *)(v18 + 8 * v17);
        if ( !*(_BYTE *)(v19 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v18 + 8 * v17));
        ++*(_DWORD *)(v19 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
        {
          LOWORD(v6) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          LOWORD(v6) = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 56))(ConnectionTuple, v19);
        }
      }
    }
  }
  return v6;
}
