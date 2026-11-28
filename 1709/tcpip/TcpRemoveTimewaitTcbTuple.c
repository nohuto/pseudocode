/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C012F490
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C012F930 (TcpShutdownTimeWaitTcb.c)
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

__int16 __fastcall TcpRemoveTimewaitTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  unsigned __int16 v5; // dx
  int v6; // eax
  unsigned __int16 v7; // cx
  __int64 ConnectionTuple; // rsi
  ADDRESS_FAMILY *v9; // r11
  int v10; // r8d
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v19; // [rsp+20h] [rbp-B8h]
  _BYTE v20[24]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v21[28]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v22[28]; // [rsp+84h] [rbp-54h] BYREF
  GUID v23; // [rsp+A0h] [rbp-38h] BYREF

  CompartmentContext = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 120));
  v5 = __ROR2__(*(_WORD *)(a1 + 74), 8);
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
          *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
          (__int64)v22,
          (__int128 *)(a1 + 88),
          0,
          *(_WORD *)(a1 + 76));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
          (__int64)v21,
          **(__int128 ***)(*(_QWORD *)(a1 + 80) + 16LL),
          0,
          *(_WORD *)(a1 + 74));
        ConnectionTuple = TcpFindConnectionTuple(a2, (__int64)v20, *(_QWORD *)(a1 + 16));
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || *(_BYTE *)(a1 + 68))
          && (dword_1C01F6F38 & 0x20) != 0 )
        {
          *(_QWORD *)&v23.Data1 = a1;
          *(_QWORD *)v23.Data4 = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          LODWORD(v19) = SOCKADDR_SIZE(*v9);
          McTemplateK0pqbqbqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REMOVE_CONNECTION_TUPLE,
            &v23,
            a1,
            v19,
            v12,
            v10,
            v11,
            0,
            0);
        }
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v14 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v13 < *(_DWORD *)TcpConnectionTuplePool )
          v14 = v13;
        v15 = v14;
        v16 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v17 = *(_QWORD *)(v16 + 8 * v15);
        if ( !*(_BYTE *)(v17 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v16 + 8 * v15));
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
