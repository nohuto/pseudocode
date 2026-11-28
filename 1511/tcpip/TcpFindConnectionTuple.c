/*
 * XREFs of TcpFindConnectionTuple @ 0x1C011973C
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00B93D8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 * Callees:
 *     INETADDR_ISEQUAL @ 0x1C0117DBC (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall TcpFindConnectionTuple(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(a1 + 8) + 160LL);
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(v6, a3, &Context);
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
  return v5;
}
