/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C012C6BC
 * Callers:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0094DBC (TcpTcbReassemblyInsertSegment.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00B8394 (TcpTcbReassemblyFreeHeader.c)
 */

__int16 __fastcall TcpTcbReassemblyEmptyList(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *v3; // rbx
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  __int16 result; // ax

  v3 = **(_SLIST_ENTRY ***)(a1 + 704);
  while ( v3 )
  {
    v4 = v3;
    LOBYTE(a2) = 1;
    v3 = v3->Next;
    TcpTcbReassemblyFreeHeader(v4, a2);
  }
  **(_QWORD **)(a1 + 704) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 704) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 704) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 704) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 704);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
