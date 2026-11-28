/*
 * XREFs of TcpTcbTotalReassembly @ 0x1C0115E1C
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL);
    if ( v2 )
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 316));
  }
  return v1;
}
