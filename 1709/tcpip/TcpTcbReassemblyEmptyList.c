/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C00AA420
 * Callers:
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C005DDE4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0132EA4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A69B0 (TcpTcbReassemblyFreeHeader.c)
 */

__int16 __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY *v2; // rbx
  _SLIST_ENTRY *v3; // rcx
  __int64 v4; // rax
  int v5; // ecx
  __int16 result; // ax

  v2 = **(_SLIST_ENTRY ***)(a1 + 704);
  while ( v2 )
  {
    v3 = v2;
    v2 = v2->Next;
    TcpTcbReassemblyFreeHeader(v3, 1);
  }
  **(_QWORD **)(a1 + 704) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 704) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL) = 0;
  v4 = *(_QWORD *)(a1 + 704);
  v5 = -*(_DWORD *)(v4 + 24);
  *(_DWORD *)(v4 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v5);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
