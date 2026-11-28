/*
 * XREFs of TcpFindConnectionTuple @ 0x1C01248F8
 * Callers:
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpRemoveTcbTuple @ 0x1C00A9BEC (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C012F490 (TcpRemoveTimewaitTcbTuple.c)
 * Callees:
 *     INETADDR_ISEQUAL @ 0x1C0121EC0 (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall TcpFindConnectionTuple(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(a1 + 8) + 160LL);
  v6 = 0LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v5, a3, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a1 + 8) + 160LL), &Context) )
  {
    if ( *(_WORD *)(a2 + 54) == HIWORD(i[2].Linkage.Flink)
      && *(_WORD *)(a2 + 26) == WORD1(i[1].Linkage.Flink)
      && INETADDR_ISEQUAL((__int64)&i[1], a2 + 24)
      && INETADDR_ISEQUAL(v8 + 52, a2 + 52) )
    {
      return v9;
    }
  }
  return v6;
}
