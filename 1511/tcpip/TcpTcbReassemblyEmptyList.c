/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C0127C5C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C0052530 (TcpTcbReassemblyFreeHeader.c)
 */

__int16 __fastcall TcpTcbReassemblyEmptyList(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *v3; // rbx
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  __int16 result; // ax

  v3 = **(_SLIST_ENTRY ***)(a1 + 680);
  while ( v3 )
  {
    v4 = v3;
    LOBYTE(a2) = 1;
    v3 = v3->Next;
    TcpTcbReassemblyFreeHeader(v4, a2);
  }
  **(_QWORD **)(a1 + 680) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 680);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
