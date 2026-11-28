/*
 * XREFs of TcpTcbReassemblyInsertSackBlock @ 0x1C0052464
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0052158 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyInsertSackBlock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL);
    result = *(_QWORD *)(a1 + 680);
    *(_QWORD *)(result + 16) = a2;
  }
  return result;
}
