/*
 * XREFs of TcpFlushTcbSack @ 0x1C001D404
 * Callers:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFlushTcbSack(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rax

  result = *(_QWORD *)(a1 + 688);
  if ( *(_QWORD *)(result + 24) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 688);
      v4 = *(_QWORD **)(v3 + 24);
      *(_QWORD *)(v3 + 24) = *v4;
      FsbFree(v4);
      v5 = *(_QWORD *)(a1 + 688);
    }
    while ( *(_QWORD *)(v5 + 24) );
    *(_DWORD *)(v5 + 32) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = 0;
    result = *(unsigned int *)(a1 + 124);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL) = result;
  }
  return result;
}
