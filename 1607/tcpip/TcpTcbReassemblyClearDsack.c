/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1C012E398
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 */

__int16 __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  __int64 v1; // rax

  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 680) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = 0;
    v1 = *(_QWORD *)(a1 + 680);
    if ( !*(_WORD *)(v1 + 32) )
      LOWORD(v1) = TcpTcbSetReassembly(a1, 0);
  }
  return v1;
}
